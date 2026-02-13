#include "mainwindow.h"
#include "ui_mainwindow.h"

#include<QDebug>
#include <QUrl>
#include <QDir>
#include <QFileInfo>
#include <QInputDialog>
#include <QTimer>


MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent) ,
    ui(new Ui::MainWindow)
{
    ui -> setupUi(this);

    currentIndex = 0;

    player = new QMediaPlayer(this);
    audioOutput = new QAudioOutput(this);
    player -> setAudioOutput(audioOutput);

    ui->Repeat->setCheckable(true);
    ui->Repeat->setText("🔁");


    connect(player, &QMediaPlayer::durationChanged, this, &MainWindow:: onDurationChanged);
    connect(player, QMediaPlayer::positionChanged, this, &MainWindow::onPositionChanged);

    connect(ui -> Status, &QSlider::sliderMoved, player, &QMediaPlayer::setPosition);
    connect(player, &QMediaPlayer::metaDataChanged, this, &MainWindow::onMetaDataChanged);
    connect(player, &QMediaPlayer::mediaStatusChanged, this, &MainWindow::onMediaStatusChanged);
    connect(ui->actionPlayOnline, &QAction::triggered, this, &MainWindow::on_actionPlayOnline_triggered);

    connect(player, &QMediaPlayer::errorOccurred, this, [](QMediaPlayer::Error error, const QString &msg) { qDebug() << "Error:" << error << msg;});

    connect(player, &QMediaPlayer::mediaStatusChanged, [](QMediaPlayer::MediaStatus status)
            {
                qDebug() << "Status:" << status;
            });


    /* Volume */
    ui -> VolumeSlider -> setValue(50);
    ui -> lblVolume -> setText("50%");
    audioOutput -> setVolume(0.5);

    /* Album Image */
    ui -> Image_label ->setFixedSize(500, 250);
    ui -> Image_label ->setScaledContents(true);
    ui -> Image_label ->setAlignment(Qt::AlignCenter);
    //ui -> Image_label -> setStyleSheet("QLabel { background: #e0e0e0; border-radius: 8px; }");
    ui -> Image_label -> setPixmap(QPixmap(":/icons/default_cover.png"));

    /* Song Label */
    QFont songFont;
    songFont.setPointSize(16);
    songFont.setBold(true);
    ui -> Song_label -> setFont(songFont);
    ui -> Song_label -> setWordWrap(true);

    /* Artist Label*/
    QFont artistFont;
    artistFont.setPointSize(11);
    ui -> Artist_label -> setFont(artistFont);

    /* Load songs */
    loadSongs();
    if(!songList.isEmpty())
    {
        player -> setSource(QUrl::fromLocalFile(songList.at(currentIndex)));
        updateSongInfo(songList.at(currentIndex));
    }

}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_Play_clicked(bool checked)
{
    if(checked)
    {
        player -> pause();
        ui -> Play -> setText("Play");
        ui -> Play -> setCheckable(false);
    }
    else
    {
        player -> play();
        ui -> Play -> setText("Pause");
        ui -> Play -> setCheckable(true);
    }
}


void MainWindow::on_Next_clicked()
{
    if(songList.isEmpty())
        return;
    currentIndex = (currentIndex + 1) % songList.size();
    player -> setSource(QUrl::fromLocalFile(songList.at(currentIndex)));
    updateSongInfo(songList.at(currentIndex));
    player -> play();
}


void MainWindow::on_Previous_clicked()
{
    if(songList.isEmpty())
        return;
    currentIndex = (currentIndex - 1 + songList.size()) % songList.size();
    player -> setSource(QUrl::fromLocalFile(songList.at(currentIndex)));
    updateSongInfo(songList.at(currentIndex));
    player -> play();
}

void MainWindow::loadSongs()
{
    QDir  musicDir("C:/Users/nesti/OneDrive/Desktop/Songs");

    QStringList filters;
    filters << "*.mp3" << "*.wav";

    //qDebug() << filters;

    //QFileInfoList files = musicDir.entryInfoList(filters, QDir::Files);
    QFileInfoList files = musicDir.entryInfoList(filters, QDir::Files | QDir::NoSymLinks, QDir::Name);

    //qDebug() << files;

    for(const QFileInfo &file : files)
    {
        songList.append(file.absoluteFilePath());
    }
    qDebug() << songList;
}


/* Song information */
void MainWindow::updateSongInfo(const QString &filePath)
{
    QFileInfo info(filePath);

    QMediaMetaData meta = player -> metaData();

    /* Title */
    QString title = meta.value(QMediaMetaData::Title).toString();
    if (title.isEmpty())
    {
        QFileInfo info(filePath);
        title = info.completeBaseName();
    }
    ui -> Song_label -> setText(title);

    /* Artist */
    QString artist = meta.value(QMediaMetaData::ContributingArtist).toStringList().join(", ");

    if (artist.isEmpty())
        artist = "Unknown Artist";

    ui->Artist_label->setText(artist);

    /* Album art (fallback image) */
    ui->Image_label->setPixmap(QPixmap(":/icons/default_cover.png"));
}

QString MainWindow::formatTime(qint64 ms)
{
    int seconds = ms / 1000;
    int minutes = seconds / 60;
    seconds = seconds % 60;

    return QString("%1:%2").arg(minutes, 2, 10, QChar('0')).arg(seconds, 2, 10, QChar('0'));
}


void MainWindow::on_VolumeSlider_sliderMoved(int position)
{
    audioOutput -> setVolume(position / 100.0);
    ui -> lblVolume -> setText(QString("%1%").arg(position));
}

void MainWindow::onDurationChanged(qint64 duration)
{
    // Set slider range song duration
    ui -> Status->setRange(0, duration);

    // Show total duration
    ui -> End_label -> setText(formatTime(duration));
}

void MainWindow::onPositionChanged(qint64 position)
{
    if (!ui-> Status-> isSliderDown())
    {
        ui-> Status-> setValue(position);
    }
    // Show current playback time
    ui-> Start_label-> setText(formatTime(position));
}

void MainWindow::on_actionOpen_File_triggered()
{
    // Select ONE audio file
    QString filePath = QFileDialog::getOpenFileName(this, "Open Audio File", QDir::homePath(), "Audio Files (*.mp3 *.wav)");

    if (filePath.isEmpty())
        return;

    QFileInfo selectedFile(filePath);
    QString folderPath = selectedFile.absolutePath();

    // Clear old playlist
    songList.clear();

    // Load all songs from the same folder
    QDir dir(folderPath);
    QStringList filters;
    filters << "*.mp3" << "*.wav";

    QFileInfoList files = dir.entryInfoList(filters, QDir::Files);

    for (const QFileInfo &file : files)
    {
        songList.append(file.absoluteFilePath());
    }

    // Set currentIndex to the selected song
    currentIndex = songList.indexOf(filePath);
    if (currentIndex < 0)
        currentIndex = 0;

    // Play selected song
    player -> setSource(QUrl::fromLocalFile(songList.at(currentIndex)));
    updateSongInfo(songList.at(currentIndex));
    player -> play();

    ui -> Play -> setText("Pause");
}

void MainWindow::onMetaDataChanged()
{
    QString title = player -> metaData().value(QMediaMetaData::Title).toString();

    QString artist = player -> metaData().value(QMediaMetaData::ContributingArtist).toStringList().join(", ");

    if (title.isEmpty())
    {
        QFileInfo info(player -> source().toLocalFile());
        title = info.completeBaseName();
    }

    if (artist.isEmpty())
        artist = "Unknown Artist";

    ui -> Song_label->setText(title);
    ui -> Artist_label->setText(artist);

    QVariant cover = player->metaData().value(QMediaMetaData::CoverArtImage);
    if (cover.isNull())
    {
        cover = player->metaData().value(QMediaMetaData::ThumbnailImage);
    }

    if (!cover.isNull())
    {
        QImage img = cover.value<QImage>();
        ui->Image_label->setPixmap(QPixmap::fromImage(img));
    }
    else
    {
        ui->Image_label->setPixmap(QPixmap(":/icons/default_cover.png"));
    }

}

void MainWindow::onMediaStatusChanged(QMediaPlayer::MediaStatus status)
{
    if (status == QMediaPlayer::EndOfMedia)
    {

        if (songList.isEmpty())
            return;

        if (repeatOne)
        {
            // 🔁 Replay SAME song
            player->setPosition(0);
            player->play();
        }
        else
        {
            // ▶ Play next song
            currentIndex = (currentIndex + 1) % songList.size();

            player->setSource(QUrl::fromLocalFile(songList.at(currentIndex)));
            player->play();
            updateSongInfo(songList.at(currentIndex));
        }
    }
}


void MainWindow::on_Repeat_toggled(bool checked)
{
    repeatOne = checked;

    if (repeatOne)
        ui->Repeat->setStyleSheet("background:#1db954;");
    else
        ui->Repeat->setStyleSheet("");
}

void MainWindow::on_actionPlayOnline_triggered()
{
    // Ask user to paste URL
    bool ok;

    QString url = QInputDialog::getText(this, "Play Online", "Paste audio URL:", QLineEdit::Normal, "", &ok);

    if (!ok || url.isEmpty())
        return;

    QUrl audioUrl(url);

    if (!audioUrl.isValid())
    {
        qDebug() << "Invalid URL";
        return;
    }

    // Play online audio
    player -> stop();
    player->setSource(audioUrl);
    //player->play();

    //ui->Play->setText("Pause");

    // Delay play slightly (allows buffering)
    QTimer::singleShot(1000, this, [this]() {player->play();});

    // Update labels
    ui->Song_label->setText(audioUrl.fileName());
    ui->Artist_label->setText("Online Stream");
}


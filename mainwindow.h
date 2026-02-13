#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QMediaPlayer>
#include <QAudioOutput>
#include <QString>
#include <QPixmap>
#include <QFileDialog>
#include <QRandomGenerator>
#include <QMediaMetaData>

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void on_Play_clicked(bool checked);

    void on_Next_clicked();
    void on_Previous_clicked();

    void on_VolumeSlider_sliderMoved(int position);

    void onDurationChanged(qint64 duration);
    void onPositionChanged(qint64 position);

    void on_actionOpen_File_triggered();
    void onMetaDataChanged();
    void onMediaStatusChanged(QMediaPlayer::MediaStatus status);

    void on_Repeat_toggled(bool checked);
    void on_actionPlayOnline_triggered();


private:
    Ui::MainWindow *ui;

    QMediaPlayer *player;
    QAudioOutput *audioOutput;

    QStringList songList;

    int currentIndex;

    void loadSongs();
    void updateSongInfo(const QString &filePath);
    QString formatTime(qint64 ms);
    bool repeatOne = false;

};
#endif // MAINWINDOW_H

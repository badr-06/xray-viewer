#include <QMainWindow>
#include <QtWidgets>
#include <QVBoxLayout>
#include <QPushButton>
#include <QSplitter>
#include <QLabel>
#include <QFileDialog>

class MainWindow : public QMainWindow
{

Q_OBJECT

public:    
    explicit MainWindow(QWidget *parrent = nullptr);

private slots:
    void GetNimeFile();

private:
    void 
};
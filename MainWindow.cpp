#include "MainWindow.hpp"

MainWindow::MainWindow(QWidget* parent) : QMainWindow(parent) {
    setWindowTitle("My app");
    resize(1000, 800);

    QSplitter *splitter = new QSplitter(this);
    splitter->setHandleWidth(4);
    setCentralWidget(splitter);
    

    QWidget *widget1 = new QWidget();
    QWidget *widget2 = new QWidget();

    widget1->setStyleSheet(
        "QWidget { background-color: #000033; }"
        "QPushButton { color: white; background-color: #000066; padding: 8px; border-radius: 4px; }"
        "QPushButton:hover { background-color: #000099; }"
    );

    splitter->addWidget(widget1);
    splitter->addWidget(widget2);
    splitter->handle(1)->setEnabled(false); 

    QLabel *titleLabel = new QLabel("menu", widget1);
    titleLabel->setFixedHeight(45); // Точная высота шапки в пикселях (например, 50px)
    titleLabel->setAlignment(Qt::AlignCenter);
    titleLabel->setStyleSheet(
        "background-color: #000033;"
        "color: white;"
        "font-size: 20px;"
        "font-weight: bold;"
        "border-bottom: 1px solid #573b00;"
    );
    titleLabel->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Fixed);

    QPushButton *btn1 = new QPushButton("Open File");
    QPushButton *btn2 = new QPushButton("Brightness/contrast");
    QPushButton *btn3 = new QPushButton("Quit");

    // 2. Настраиваем Layout
    QVBoxLayout *layout = new QVBoxLayout(widget1);
    layout->setContentsMargins(0, 0, 0, 0); // Убираем отступы от краев, чтобы titleLabel занял 100% ширины
    layout->setSpacing(15);                 // Единый отступ (15px) между всеми элементами!

    // 3. Добавляем заголовок в layout!
    layout->addWidget(titleLabel);

    // Создаем отдельный слой с отступами по бокам для кнопок, чтобы они не прилипали к краям панели
    QVBoxLayout *buttonsLayout = new QVBoxLayout();
    buttonsLayout->setContentsMargins(15, 10, 15, 15); // Отступы: слева, сверху, справа, снизу
    buttonsLayout->setSpacing(15);                     // Расстояние между кнопками (15 пикселей)

    buttonsLayout->addWidget(btn1);
    buttonsLayout->addWidget(btn2);
    buttonsLayout->addWidget(btn3);
    buttonsLayout->addStretch(); // Прижимает все кнопки наверх под заголовок "menu"

    layout->addLayout(buttonsLayout);

    QObject::connect(btn3, SIGNAL(clicked()), qApp, SLOT(quit()));
    QObject::connect(btn1, SIGNAL(clicked()), this, SLOT(GetNimeFile()));

}

void MainWindow::GetNimeFile(){
    QString dir = QFileDialog::getOpenFileName(this, "Окно для открытия Файла", "/home/abdurahman/", "All (*);;Raw Files (*.raw)");
    qDebug() << dir;
}
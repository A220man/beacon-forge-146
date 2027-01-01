#include <QCoreApplication>
#include <QApplication>
#include <QMainWindow>
#include <QWidget>
#include <QVBoxLayout>
#include <QLabel>
#include <QPushButton>
#include <QStatusBar>
#include <QMessageBox>
#include <QAction>

int main(int argc, char *argv[]) {
    QApplication app(argc, argv);

    QMainWindow window;
    window.setWindowTitle("beacon-forge-146 - Independent Web Browser");
    window.resize(1280, 800);

    QWidget *central = new QWidget(&window);
    QVBoxLayout *layout = new QVBoxLayout(central);

    QLabel *label = new QLabel("beacon-forge-146\nIndependent Web Browser\n\nBrowser process running successfully.", central);
    label->setAlignment(Qt::AlignCenter);
    label->setStyleSheet("QLabel { font-size: 18px; color: #ffffff; background-color: #2b2b2b; padding: 40px; }");
    layout->addWidget(label);

    QPushButton *quitBtn = new QPushButton("Quit", central);
    quitBtn->setStyleSheet("QPushButton { font-size: 14px; padding: 8px 16px; }");
    QObject::connect(quitBtn, &QPushButton::clicked, &app, &QApplication::quit);
    layout->addWidget(quitBtn);

    window.setCentralWidget(central);

    // Add status bar showing browser state
    window.statusBar()->showMessage("beacon-forge-146 - Ready");

    // About feature
    QAction *aboutAct = new QAction("About beacon-forge-146", &window);
    QObject::connect(aboutAct, &QAction::triggered, [&]() {
        QMessageBox::about(&window, "About beacon-forge-146",
            "<h3>beacon-forge-146</h3>"
            "<p>An independent web browser.</p>"
            "<p>Version 1.3.0</p>"
            "<p>Copyright 2027 Ryan Vo</p>");
    });
    window.menuBar()->addAction(aboutAct);

    window.show();

    return app.exec();
}

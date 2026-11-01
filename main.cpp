/*
 * File:   main.cpp
 * Author: panedrone
 *
 * Created on 25-092018, 10:40
 */

#include <QApplication>

#include "./MainForm.h"

int main(int argc, char *argv[]) {
    QApplication app(argc, argv);

    MainForm w;
    w.show();
    
    return app.exec();
}

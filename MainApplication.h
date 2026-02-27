#ifndef _MAINAPPLICATION_H
#define _MAINAPPLICATION_H

#include <SmrFramework.h>
#include <SmrAppFramework.h>

using namespace SmrFramework;

#include "Nut.h"
#include "MainWindow.h"

class MainApplication : public Application {
  protected:
    Nut* cpu;
    char lcd[25];
    MainWindow* window;
    void UpdateLcd();
  public:
    MainApplication(Nut* nut);
    ~MainApplication();
    void Run();
    void Window(MainWindow* w);
  };

#endif

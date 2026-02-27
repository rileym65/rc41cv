#include <unistd.h>
#include "MainApplication.h"

const char chars[] = "@ABCDEFGHIJKLMNOPQRSTUVWXYZ[\\]^_ !\"#$%&'()*+#-#/0123456789#,<=>?|abcde##########";

MainApplication::MainApplication(Nut* n) : Application() {
  cpu = n;
  strcpy(lcd,"                        ");
  }

MainApplication::~MainApplication() {
  }

void MainApplication::Run() {
  while (terminate == 0) {
    DoEvents();
    if (cpu->Power() != 0) {
      cpu->Cycle();
      if (cpu->LcdUpdated()) {
//        UpdateLcd();
        window->UpdateLcd();
//        printf("[%s]\n",lcd);
        }
      if (cpu->Power() != 0) usleep(50);
        else usleep(500);
      }
    else usleep(500);
    }
  }

void MainApplication::Window(MainWindow* w) {
  window = w;
  }

void MainApplication::UpdateLcd() {
  int i;
  int b;
  for (i=11; i >= 0; i--) {
    b = ((cpu->LcdB()[i] & 0x03) << 4) | cpu->LcdA()[i];
    if (cpu->LcdC()[i] != 0)
      lcd[(11-i)*2] = chars[b+0x40];
    else
      lcd[(11-i)*2] = chars[b];
    switch ((cpu->LcdB()[i] >> 2) & 0x3) {
      case 0: lcd[(11-i)*2+1] = ' '; break;
      case 1: lcd[(11-i)*2+1] = '.'; break;
      case 2: lcd[(11-i)*2+1] = ':'; break;
      case 3: lcd[(11-i)*2+1] = ','; break;
      }
    }
  }


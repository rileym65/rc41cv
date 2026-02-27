#include <stdio.h>
#include "MainWindow.h"

MainWindow::MainWindow(Nut* n, int x, int y) : Form(NULL, 0, 0, x, y) {
  cpu = n;
  InitializeComponent();
  }

MainWindow::~MainWindow() {
  }

void MainWindow::UpdateLcd() {
  int i;
  Byte *a,*b,*c;
  Byte ch;
  Word e;
  e = cpu->LcdE();
  if (e & 1) A_Alpha->Visible(true); else A_Alpha->Visible(false);
  if (e & 2) A_Prog->Visible(true); else A_Prog->Visible(false);
  if (e & 4) A_4->Visible(true); else A_4->Visible(false);
  if (e & 8) A_3->Visible(true); else A_3->Visible(false);
  if (e & 16) A_2->Visible(true); else A_2->Visible(false);
  if (e & 32) A_1->Visible(true); else A_1->Visible(false);
  if (e & 64) A_0->Visible(true); else A_0->Visible(false);
  if (e & 128) A_Shift->Visible(true); else A_Shift->Visible(false);
  if (e & 256) A_Rad->Visible(true); else A_Rad->Visible(false);
  if (e & 512) A_G->Visible(true); else A_G->Visible(false);
  if (e & 1024) A_User->Visible(true); else A_User->Visible(false);
  a = cpu->LcdA();
  b = cpu->LcdB();
  c = cpu->LcdC();
  for (i=0; i<12; i++) {
    ch = ((b[i] & 0x3) << 4) | (a[i] & 0xf);
    if (c[i] != 0) ch += 0x40;
    if (ch >= 0 && ch < 0x50) Cells[11-i]->Picture(Chars[ch]);
      else Cells[11-i]->Picture(Chars[0x20]);
    Semis[11-i]->Picture(Puncs[(b[i] >> 2) & 0x3]);
    }
  }

void MainWindow::ButtonPressEvent(void* sender, MouseEventArgs args) {
  int     i;
  Byte    value;
  Button* button;
  char    s[256];
  button = (Button*)sender;
  if (sender == onButton) application->Stop();
  if (button->Tag() != NULL) {
    strcpy(s, button->Tag().AsCharArray());
    value = 0;
    for (i=0; i<strlen(s); i++) {
      if (s[i] >= '0' && s[i] <= '9') value = (value << 4) | (s[i] - '0');
      if (s[i] >= 'a' && s[i] <= 'f') value = (value << 4) | (s[i] - 87);
      if (s[i] >= 'A' && s[i] <= 'F') value = (value << 4) | (s[i] - 55);
      }
    cpu->KeyCode(value);
    cpu->RegKy(value);
    if (cpu->Power() == 0) cpu->Power(0xff);
    }
  }

void MainWindow::ButtonReleaseEvent(void* sender, MouseEventArgs args) {
  if (sender == onButton) application->Stop();
  cpu->KeyCode(0);
  }

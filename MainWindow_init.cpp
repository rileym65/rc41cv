#include <stdio.h>
#include "MainWindow.h"
#include "images.h"

Button* MainWindow::AddButton(int x, int y, int w, int h, const char* text, const char* tag, const char* l1, const char* l2) {
  Button *ret;
  Label  *l;
  ret = new Button(this, x, y, w, h);
  ret->BorderWidth(0);
  ret->Visible(true);
  ret->BackgroundColor(0x7777, 0x7777, 0x7777);
  ret->ForegroundColor(0xffff, 0xffff, 0xffff);
  ret->Text(text);
  ret->Tag(tag);
  ret->OnPress(new EventHandler(MainWindow::_ButtonPressEvent, this));
  ret->OnRelease(new EventHandler(MainWindow::_ButtonReleaseEvent, this));
  this->Add(ret);

  if (l1 != NULL) {
    l = new Label(this, x, y-16, w, 16, l1);
    l->ForegroundColor(0xFFFF, 0xD7D7, 0x0000);
    l->Visible(true);
    this->Add(l);
    }

  if (l2 != NULL) {
    l = new Label(this, x, y+h+1, w, 16, l2);
    l->ForegroundColor(0x0000, 0xFFFF, 0xFFFF);
    l->Visible(true);
    this->Add(l);
    }

  return ret;
  }

void MainWindow::InitializeComponent() {
  int    i;
  int    x;
  Image* img;
  MemoryStream* ms;
  this->BackgroundColor(57*256, 57*256, 57*256);

  ms = new MemoryStream(F00, F00_length); Chars[0x00] = new Image(ms); delete(ms);
  ms = new MemoryStream(F01, F01_length); Chars[0x01] = new Image(ms); delete(ms);
  ms = new MemoryStream(F02, F02_length); Chars[0x02] = new Image(ms); delete(ms);
  ms = new MemoryStream(F03, F03_length); Chars[0x03] = new Image(ms); delete(ms);
  ms = new MemoryStream(F04, F04_length); Chars[0x04] = new Image(ms); delete(ms);
  ms = new MemoryStream(F05, F05_length); Chars[0x05] = new Image(ms); delete(ms);
  ms = new MemoryStream(F06, F06_length); Chars[0x06] = new Image(ms); delete(ms);
  ms = new MemoryStream(F07, F07_length); Chars[0x07] = new Image(ms); delete(ms);
  ms = new MemoryStream(F08, F08_length); Chars[0x08] = new Image(ms); delete(ms);
  ms = new MemoryStream(F09, F09_length); Chars[0x09] = new Image(ms); delete(ms);
  ms = new MemoryStream(F0A, F0A_length); Chars[0x0A] = new Image(ms); delete(ms);
  ms = new MemoryStream(F0B, F0B_length); Chars[0x0B] = new Image(ms); delete(ms);
  ms = new MemoryStream(F0C, F0C_length); Chars[0x0C] = new Image(ms); delete(ms);
  ms = new MemoryStream(F0D, F0D_length); Chars[0x0D] = new Image(ms); delete(ms);
  ms = new MemoryStream(F0E, F0E_length); Chars[0x0E] = new Image(ms); delete(ms);
  ms = new MemoryStream(F0F, F0F_length); Chars[0x0F] = new Image(ms); delete(ms);

  ms = new MemoryStream(F10, F10_length); Chars[0x10] = new Image(ms); delete(ms);
  ms = new MemoryStream(F11, F11_length); Chars[0x11] = new Image(ms); delete(ms);
  ms = new MemoryStream(F12, F12_length); Chars[0x12] = new Image(ms); delete(ms);
  ms = new MemoryStream(F13, F13_length); Chars[0x13] = new Image(ms); delete(ms);
  ms = new MemoryStream(F14, F14_length); Chars[0x14] = new Image(ms); delete(ms);
  ms = new MemoryStream(F15, F15_length); Chars[0x15] = new Image(ms); delete(ms);
  ms = new MemoryStream(F16, F16_length); Chars[0x16] = new Image(ms); delete(ms);
  ms = new MemoryStream(F17, F17_length); Chars[0x17] = new Image(ms); delete(ms);
  ms = new MemoryStream(F18, F18_length); Chars[0x18] = new Image(ms); delete(ms);
  ms = new MemoryStream(F19, F19_length); Chars[0x19] = new Image(ms); delete(ms);
  ms = new MemoryStream(F1A, F1A_length); Chars[0x1A] = new Image(ms); delete(ms);
  ms = new MemoryStream(F1B, F1B_length); Chars[0x1B] = new Image(ms); delete(ms);
  ms = new MemoryStream(F1C, F1C_length); Chars[0x1C] = new Image(ms); delete(ms);
  ms = new MemoryStream(F1D, F1D_length); Chars[0x1D] = new Image(ms); delete(ms);
  ms = new MemoryStream(F1E, F1E_length); Chars[0x1E] = new Image(ms); delete(ms);
  ms = new MemoryStream(F1F, F1F_length); Chars[0x1F] = new Image(ms); delete(ms);

  ms = new MemoryStream(F20, F20_length); Chars[0x20] = new Image(ms); delete(ms);
  ms = new MemoryStream(F21, F21_length); Chars[0x21] = new Image(ms); delete(ms);
  ms = new MemoryStream(F22, F22_length); Chars[0x22] = new Image(ms); delete(ms);
  ms = new MemoryStream(F23, F23_length); Chars[0x23] = new Image(ms); delete(ms);
  ms = new MemoryStream(F24, F24_length); Chars[0x24] = new Image(ms); delete(ms);
  ms = new MemoryStream(F25, F25_length); Chars[0x25] = new Image(ms); delete(ms);
  ms = new MemoryStream(F26, F26_length); Chars[0x26] = new Image(ms); delete(ms);
  ms = new MemoryStream(F27, F27_length); Chars[0x27] = new Image(ms); delete(ms);
  ms = new MemoryStream(F28, F28_length); Chars[0x28] = new Image(ms); delete(ms);
  ms = new MemoryStream(F29, F29_length); Chars[0x29] = new Image(ms); delete(ms);
  ms = new MemoryStream(F2A, F2A_length); Chars[0x2A] = new Image(ms); delete(ms);
  ms = new MemoryStream(F2B, F2B_length); Chars[0x2B] = new Image(ms); delete(ms);
  ms = new MemoryStream(F2C, F2C_length); Chars[0x2C] = new Image(ms); delete(ms);
  ms = new MemoryStream(F2D, F2D_length); Chars[0x2D] = new Image(ms); delete(ms);
  ms = new MemoryStream(F2E, F2E_length); Chars[0x2E] = new Image(ms); delete(ms);
  ms = new MemoryStream(F2F, F2F_length); Chars[0x2F] = new Image(ms); delete(ms);

  ms = new MemoryStream(F30, F30_length); Chars[0x30] = new Image(ms); delete(ms);
  ms = new MemoryStream(F31, F31_length); Chars[0x31] = new Image(ms); delete(ms);
  ms = new MemoryStream(F32, F32_length); Chars[0x32] = new Image(ms); delete(ms);
  ms = new MemoryStream(F33, F33_length); Chars[0x33] = new Image(ms); delete(ms);
  ms = new MemoryStream(F34, F34_length); Chars[0x34] = new Image(ms); delete(ms);
  ms = new MemoryStream(F35, F35_length); Chars[0x35] = new Image(ms); delete(ms);
  ms = new MemoryStream(F36, F36_length); Chars[0x36] = new Image(ms); delete(ms);
  ms = new MemoryStream(F37, F37_length); Chars[0x37] = new Image(ms); delete(ms);
  ms = new MemoryStream(F38, F38_length); Chars[0x38] = new Image(ms); delete(ms);
  ms = new MemoryStream(F39, F39_length); Chars[0x39] = new Image(ms); delete(ms);
  ms = new MemoryStream(F3A, F3A_length); Chars[0x3A] = new Image(ms); delete(ms);
  ms = new MemoryStream(F3B, F3B_length); Chars[0x3B] = new Image(ms); delete(ms);
  ms = new MemoryStream(F3C, F3C_length); Chars[0x3C] = new Image(ms); delete(ms);
  ms = new MemoryStream(F3D, F3D_length); Chars[0x3D] = new Image(ms); delete(ms);
  ms = new MemoryStream(F3E, F3E_length); Chars[0x3E] = new Image(ms); delete(ms);
  ms = new MemoryStream(F3F, F3F_length); Chars[0x3F] = new Image(ms); delete(ms);

  ms = new MemoryStream(F40, F40_length); Chars[0x40] = new Image(ms); delete(ms);
  ms = new MemoryStream(F41, F41_length); Chars[0x41] = new Image(ms); delete(ms);
  ms = new MemoryStream(F42, F42_length); Chars[0x42] = new Image(ms); delete(ms);
  ms = new MemoryStream(F43, F43_length); Chars[0x43] = new Image(ms); delete(ms);
  ms = new MemoryStream(F44, F44_length); Chars[0x44] = new Image(ms); delete(ms);
  ms = new MemoryStream(F45, F45_length); Chars[0x45] = new Image(ms); delete(ms);
  ms = new MemoryStream(F46, F46_length); Chars[0x46] = new Image(ms); delete(ms);
  ms = new MemoryStream(F47, F47_length); Chars[0x47] = new Image(ms); delete(ms);
  ms = new MemoryStream(F48, F48_length); Chars[0x48] = new Image(ms); delete(ms);
  ms = new MemoryStream(F49, F49_length); Chars[0x49] = new Image(ms); delete(ms);
  ms = new MemoryStream(F4A, F4A_length); Chars[0x4A] = new Image(ms); delete(ms);
  ms = new MemoryStream(F4B, F4B_length); Chars[0x4B] = new Image(ms); delete(ms);
  ms = new MemoryStream(F4C, F4C_length); Chars[0x4C] = new Image(ms); delete(ms);
  ms = new MemoryStream(F4D, F4D_length); Chars[0x4D] = new Image(ms); delete(ms);
  ms = new MemoryStream(F4E, F4E_length); Chars[0x4E] = new Image(ms); delete(ms);
  ms = new MemoryStream(F4F, F4F_length); Chars[0x4F] = new Image(ms); delete(ms);

  ms = new MemoryStream(S0, S0_length); Puncs[0x00] = new Image(ms); delete(ms);
  ms = new MemoryStream(S1, S1_length); Puncs[0x01] = new Image(ms); delete(ms);
  ms = new MemoryStream(S2, S2_length); Puncs[0x02] = new Image(ms); delete(ms);
  ms = new MemoryStream(S3, S3_length); Puncs[0x03] = new Image(ms); delete(ms);

  onButton = AddButton(6, 95, 75, 23, "ON", "18", NULL, NULL);
  userButton = AddButton(82, 95, 75, 23, "USER", "C6", NULL, NULL);
  prgmButton = AddButton(167, 95, 75, 23, "PRGM", "C5", NULL, NULL);
  alphaButton = AddButton(243, 95, 75, 23, "ALPHA", "C4", NULL, NULL);

  EPlusButton = AddButton(6, 152, 58, 23, "E+", "10", "E-", "A");
  OneDivXButton = AddButton(70, 152, 58, 23, "1/X", "30", "Y^X", "B");
  SqrtButton = AddButton(134, 152, 58, 23, "SQRT", "70", "X^2", "C");
  LogButton = AddButton(198, 152, 58, 23, "LOG", "80", "10^X", "D");
  LnButton = AddButton(262, 152, 58, 23, "LN", "C0", "E^X", "E");

  ExchButton = AddButton(6, 211, 58, 23, "X<>Y", "11", "CLE", "F");
  RdnButton = AddButton(70, 211, 58, 23, "RDN", "31", "%", "G");
  SinButton = AddButton(134, 211, 58, 23, "SIN", "71", "ASIN", "H");
  CosButton = AddButton(198, 211, 58, 23, "COS", "81", "ACOS", "I");
  TanButton = AddButton(262, 211, 58, 23, "TAN", "C1", "ATAN", "J");

  ShiftButton = AddButton(6, 270, 58, 23, "", "12", NULL, NULL);
  ShiftButton->BackgroundColor(Color::Gold());
  XeqButton = AddButton(70, 270, 58, 23, "XEQ", "32", "ASN", "K");
  StoButton = AddButton(134, 270, 58, 23, "STO", "72", "LBL", "L");
  RclButton = AddButton(198, 270, 58, 23, "RCL", "82" ,"GTO", "M");
  SstButton = AddButton(262, 270, 58, 23, "SST", "C2", "BST", NULL);

  EnterButton = AddButton(6, 329, 122, 23, "ENTER", "13", "CATALOG", "N");
  ChsButton = AddButton(134, 329, 58, 23, "CHS", "73", "ISG", "O");
  EexButton = AddButton(198, 329, 58, 23, "EEX", "83", "RTN", "P");
  BspButton = AddButton(262, 329, 58, 23, "<--", "C3", "CLX/A", NULL); 

  MinusButton = AddButton(6, 388, 58, 23, "-", "14", "X=Y?", "Q");
  N7Button = AddButton(91, 388, 58, 23, "7", "34", "SF", "R");
  N8Button = AddButton(176, 388, 58, 23, "8", "74", "CF", "S");
  N9Button = AddButton(261, 388, 58, 23, "9", "84", "FS?", "T");

  PlusButton = AddButton(6, 447, 58, 23, "+", "15", "X<=Y?", "U");
  N4Button = AddButton(91, 447, 58, 23, "4", "35", "BEEP", "V");
  N5Button = AddButton(176, 447, 58, 23, "5", "75", "P-R", "W");
  N6Button = AddButton(261, 447, 58, 23, "6", "85", "R-P", "X");

  MultButton = AddButton(6, 506, 58, 23, "*", "16", "X>Y?", "Y");
  N1Button = AddButton(91, 506, 58, 23, "1", "36", "FIX", "Z");
  N2Button = AddButton(176, 506, 58, 23, "2", "76", "SCI", "=");
  N3Button = AddButton(261, 506, 58, 23, "3", "86", "ENG", "?");

  DivButton = AddButton(6, 565, 58, 23, "/", "17", "X=0?", ":");
  N0Button = AddButton(91, 565, 58, 23, "0", "37", "PI", "SPACE");
  DotButton = AddButton(176, 565, 58, 23, ".", "77", "LASTX", ",");
  RsButton = AddButton(261, 565, 58, 23, "R/S", "87", "VIEW", NULL);

  Lcd = new Panel(this, 9, 19, 310, 57);
  Lcd->BackgroundColor(165*256, 170*256, 148*256);
  Lcd->Visible(true);
  this->Add(Lcd);

  ms = new MemoryStream(a_user, a_user_length);
  img = new Image(ms);
  A_User = new PictureBox(Lcd, 35, 45, 23, 7);
  A_User->BorderWidth(0);
  A_User->Picture(img);
  A_User->Visible(true);
  Lcd->Add(A_User);
  delete(ms);

  ms = new MemoryStream(a_g, a_g_length);
  img = new Image(ms);
  A_G = new PictureBox(Lcd, 80, 45, 5, 7);
  A_G->BorderWidth(0);
  A_G->Picture(img);
  A_G->Visible(true);
  Lcd->Add(A_G);
  delete(ms);

  ms = new MemoryStream(a_rad, a_rad_length);
  img = new Image(ms);
  A_Rad = new PictureBox(Lcd, 86, 45, 27, 7);
  A_Rad->BorderWidth(0);
  A_Rad->Picture(img);
  A_Rad->Visible(true);
  Lcd->Add(A_Rad);
  delete(ms);

  ms = new MemoryStream(a_0, a_0_length);
  img = new Image(ms);
  A_0 = new PictureBox(Lcd, 150, 45, 5, 7);
  A_0->BorderWidth(0);
  A_0->Picture(img);
  A_0->Visible(true);
  Lcd->Add(A_0);
  delete(ms);

  ms = new MemoryStream(a_1, a_1_length);
  img = new Image(ms);
  A_1 = new PictureBox(Lcd, 160, 45, 5, 7);
  A_1->BorderWidth(0);
  A_1->Picture(img);
  A_1->Visible(true);
  Lcd->Add(A_1);
  delete(ms);

  ms = new MemoryStream(a_2, a_2_length);
  img = new Image(ms);
  A_2 = new PictureBox(Lcd, 170, 45, 5, 7);
  A_2->BorderWidth(0);
  A_2->Picture(img);
  A_2->Visible(true);
  Lcd->Add(A_2);
  delete(ms);

  ms = new MemoryStream(a_3, a_3_length);
  img = new Image(ms);
  A_3 = new PictureBox(Lcd, 180, 45, 5, 7);
  A_3->BorderWidth(0);
  A_3->Picture(img);
  A_3->Visible(true);
  Lcd->Add(A_3);
  delete(ms);

  ms = new MemoryStream(a_4, a_4_length);
  img = new Image(ms);
  A_4 = new PictureBox(Lcd, 190, 45, 5, 7);
  A_4->BorderWidth(0);
  A_4->Picture(img);
  A_4->Visible(true);
  Lcd->Add(A_4);
  delete(ms);

  ms = new MemoryStream(a_shift, a_shift_length);
  img = new Image(ms);
  A_Shift = new PictureBox(Lcd, 110, 45, 25, 7);
  A_Shift->BorderWidth(0);
  A_Shift->Picture(img);
  A_Shift->Visible(true);
  Lcd->Add(A_Shift);
  delete(ms);

  ms = new MemoryStream(a_prog, a_prog_length);
  img = new Image(ms);
  A_Prog = new PictureBox(Lcd, 210, 45, 23, 7);
  A_Prog->BorderWidth(0);
  A_Prog->Picture(img);
  A_Prog->Visible(true);
  Lcd->Add(A_Prog);
  delete(ms);

  ms = new MemoryStream(a_alpha, a_alpha_length);
  img = new Image(ms);
  A_Alpha = new PictureBox(Lcd, 250, 45, 29, 7);
  A_Alpha->BorderWidth(0);
  A_Alpha->Picture(img);
  A_Alpha->Visible(true);
  Lcd->Add(A_Alpha);
  delete(ms);

  x = 15;
  for (i=0; i<12; i++) {
    Cells[i] = new PictureBox(Lcd, x, 12, 15, 23);
    Cells[i]->BorderWidth(0);
    Cells[i]->Visible(true);
    Cells[i]->Picture(Chars[0]);
    Lcd->Add(Cells[i]);
    x += 16;
    Semis[i] = new PictureBox(Lcd, x, 12, 5, 23);
    Semis[i]->BorderWidth(0);
    Semis[i]->Visible(true);
    Lcd->Add(Semis[i]);
    x += 8;
    }

  }

void MainWindow::_ButtonPressEvent(void* obj, void* sender, EventArgs args) {
  ((MainWindow*)obj)->ButtonPressEvent(sender, (MouseEventArgs&)args);
  }

void MainWindow::_ButtonReleaseEvent(void* obj, void* sender, EventArgs args) {
  ((MainWindow*)obj)->ButtonReleaseEvent(sender, (MouseEventArgs&)args);
  }


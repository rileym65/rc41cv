#ifndef _MAINWINDOW_H
#define _MAINWINDOW_H

#include <SmrFramework.h>
#include <SmrAppFramework.h>

using namespace SmrFramework;

#include "Nut.h"

class MainWindow : public Form {
  protected:
    Button       *onButton;
    Button       *userButton;
    Button       *prgmButton;
    Button       *alphaButton;

    Button       *EPlusButton;
    Button       *OneDivXButton;
    Button       *SqrtButton;
    Button       *LogButton;
    Button       *LnButton;

    Button       *ExchButton;
    Button       *RdnButton;
    Button       *SinButton;
    Button       *CosButton;
    Button       *TanButton;

    Button       *ShiftButton;
    Button       *XeqButton;
    Button       *StoButton;
    Button       *RclButton;
    Button       *SstButton;

    Button       *EnterButton;
    Button       *ChsButton;
    Button       *EexButton;
    Button       *BspButton;

    Button       *MinusButton;
    Button       *N7Button;
    Button       *N8Button;
    Button       *N9Button;

    Button       *PlusButton;
    Button       *N4Button;
    Button       *N5Button;
    Button       *N6Button;

    Button       *MultButton;
    Button       *N1Button;
    Button       *N2Button;
    Button       *N3Button;

    Button       *DivButton;
    Button       *N0Button;
    Button       *DotButton;
    Button       *RsButton;

    Panel        *Lcd;
    PictureBox   *A_User;
    PictureBox   *A_G;
    PictureBox   *A_Rad;
    PictureBox   *A_Shift;
    PictureBox   *A_0;
    PictureBox   *A_1;
    PictureBox   *A_2;
    PictureBox   *A_3;
    PictureBox   *A_4;
    PictureBox   *A_Prog;
    PictureBox   *A_Alpha;
    PictureBox   *Cells[12];
    PictureBox   *Semis[12];

    Image        *Chars[80];
    Image        *Puncs[4];

    Nut*          cpu;
    Button* AddButton(int x, int y, int w, int h, const char* text, const char* tag, const char* l1, const char* l2);
    void ButtonPressEvent(void* sender, MouseEventArgs args);
    void ButtonReleaseEvent(void* sender, MouseEventArgs args);
  public:
    MainWindow(Nut* n, int w, int h);
    ~MainWindow();
    void InitializeComponent();
    void UpdateLcd();
    void static _ButtonPressEvent(void* obj, void* sender, EventArgs args);
    void static _ButtonReleaseEvent(void* obj, void* sender, EventArgs args);
  };

#endif

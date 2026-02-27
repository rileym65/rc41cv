#ifndef _CPU_H
#define _CPU_H

#include "SmrFramework.h"

using namespace SmrFramework;

class Nut {
  protected:
    UInt64  regA;
    UInt64  regB;
    UInt64  regC;
    Byte    regCf;
    Byte    lcdA[12];
    Byte    lcdB[12];
    Byte    lcdC[12];
    Word    lcdE;
    char    pointer;
    Word    regFi;
    Byte    regKy;
    Byte    regG;
    UInt64  regM;
    UInt64  regN;
    Byte    regP;
    Byte    regQ;
    Byte    regT;
    Word    regPc;
    Byte    regSt;
    Byte    regXst;
    Byte    per;
    Word    ramSelect;
    Word    peripheralSelect;
    char    mathMode;
    UInt64  ram[1024];
    Word    rom[65536];
    Word    stack[4];
    Byte    power;
    Byte    xqflag;
    Byte    dsp;
    Byte    keyCode;
    int     keyCount;
    int     currentKeyCount;
    UInt64  icount;
    int     cycles;
    int     periodCycles;
    char    ramLocation;
    UInt64  imap[1024];
    Boolean showTrace;
    Boolean lcdUpdated;
    UInt64  add(UInt64 a, UInt64 b, Byte st, Byte en);
    UInt64  comp1(UInt64 a, Byte st, Byte en);
    UInt64  comp2(UInt64 a, Byte st, Byte en);
    int     decode(int e);
    UInt64  decode2(int e,Byte *st, Byte *en, char* post);
    void    Encoding3(int e, char* dest);
    UInt64  leftShift(UInt64, Byte st, Byte en);
    UInt64  readLCD(int adr);
    UInt64  rightShift(UInt64, Byte st, Byte en);
    UInt64  sub(UInt64 a, UInt64 b, Byte st, Byte en);
    void    writeLCD(int adr);
  public:
    Nut();
    ~Nut();

    int     CurrentKeyCount();
    int     CurrentKeyCount(int i);
    Byte    Dsp();
    Byte    Dsp(Byte i);
    Byte    KeyCode();
    Byte    KeyCode(Byte i);
    int     KeyCount();
    int     KeyCount(int i);
    Byte   *LcdA();
    Byte   *LcdB();
    Byte   *LcdC();
    Word    LcdE();
    Boolean LcdUpdated();
    char    MathMode();
    char    MathMode(char i);
    Word    PeripheralSelect();
    Word    PeripheralSelect(Word i);
    char    Pointer();
    char    Pointer(char i);
    Byte    Power();
    Byte    Power(Byte i);
    Word    RamSelect();
    Word    RamSelect(Word i);
    UInt64  RegA();
    UInt64  RegA(UInt64 i);
    UInt64  RegB();
    UInt64  RegB(UInt64 i);
    UInt64  RegC();
    UInt64  RegC(UInt64 i);
    Byte    RegCf();
    Byte    RegCf(Byte i);
    Word    RegFi();
    Word    RegFi(Word i);
    Byte    RegG();
    Byte    RegG(Byte i);
    Byte    RegKy();
    Byte    RegKy(Byte i);
    UInt64  RegM();
    UInt64  RegM(UInt64 i);
    UInt64  RegN();
    UInt64  RegN(UInt64 i);
    Byte    RegP();
    Byte    RegP(Byte i);
    Word    RegPc();
    Word    RegPc(Word i);
    Byte    RegQ();
    Byte    RegQ(Byte i);
    Byte    RegSt();
    Byte    RegSt(Byte i);
    Byte    RegT();
    Byte    RegT(Byte i);
    Byte    RegXst();
    Byte    RegXst(Byte i);
    Word   *Stack();

    char*   Cycle();
    void    Intr(char typ);
    void    Reset();
    UInt64  ReadRam(Word addr);
    Word    ReadRom(Word addr);
    void    ShowTrace(Boolean b);
    void    WriteRam(Word addr, UInt64 value);
    void    WriteRom(Word addr, Word value);
    void    Load();
    void    Save();
  };

#endif


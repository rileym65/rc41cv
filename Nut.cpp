#include <string.h>
#include "Nut.h"
#include "header.h"

char tbuffer[256];
char ttemp[32];
char ttemp2[32];
char tline[80];

#define T_COUNT1      1
#define T_COUNT2      2
#define T_PULSE1      3
#define T_PULSE2      4
#define T_TIMER       5

char chars[] = "@ABCDEFGHIJKLMNOPQRSTUVWXYZ[\\]^_ !\"#$%&'()*+#-#/0123456789#,<=>?|abcde##########";

// void UpdateDisplay(CPU* cpu) {
//   int i;
//   int b;
//   for (i=11; i >= 0; i--) {
//     b = ((cpu->lcdB[i] & 0x03) << 4) | cpu->lcdA[i];
//     if (cpu->lcdC[i] != 0)
//       cpu->display[(11-i)*2] = chars[b+0x40];
//     else
//       cpu->display[(11-i)*2] = chars[b];
//     switch ((cpu->lcdB[i] >> 2) & 0x3) {
//       case 0: cpu->display[(11-i)*2+1] = ' '; break;
//       case 1: cpu->display[(11-i)*2+1] = '.'; break;
//       case 2: cpu->display[(11-i)*2+1] = ':'; break;
//       case 3: cpu->display[(11-i)*2+1] = ','; break;
//       }
//     }
//   }

char* hexToBin(char* buffer, UInt64 *ret) {
  *ret = 0;
  while ((*buffer >= '0' && *buffer <= '9') ||
         (*buffer >= 'a' && *buffer <= 'f') ||
         (*buffer >= 'A' && *buffer <= 'F')) {
    if (*buffer >= '0' && *buffer <= '9') *ret = (*ret << 4) | (*buffer - '0');
    if (*buffer >= 'a' && *buffer <= 'f') *ret = (*ret << 4) | (*buffer - 'a' + 10);
    if (*buffer >= 'A' && *buffer <= 'F') *ret = (*ret << 4) | (*buffer - 'A' + 10);
    buffer++;
    }
  return buffer;
  }

Nut::Nut() {
  int i;
  icount = 0;
  showTrace = false;
  for (i=0; i<1024; i++) imap[i] = 0;
  }

Nut::~Nut() {
  }

int Nut::CurrentKeyCount() {
  return currentKeyCount;
  }

int Nut::CurrentKeyCount(int i) {
  currentKeyCount = i;
  return currentKeyCount;
  }

Byte Nut::Dsp() {
  return dsp;
  }

Byte Nut::Dsp(Byte i) {
  dsp = i;
  return dsp;
  }

Byte Nut::KeyCode() {
  return keyCode;
  }

Byte Nut::KeyCode(Byte i) {
  keyCode = i;
  return keyCode;
  }

int Nut::KeyCount() {
  return keyCount;
  }

int Nut::KeyCount(int i) {
  keyCount = i;
  return keyCount;
  }

Byte* Nut::LcdA() {
  return lcdA;
  }

Byte* Nut::LcdB() {
  return lcdB;
  }

Byte* Nut::LcdC() {
  return lcdC;
  }

Word Nut::LcdE() {
  return lcdE;
  }

Boolean Nut::LcdUpdated() {
  return lcdUpdated;
  }

char Nut::MathMode() {
  return mathMode;
  }

char Nut::MathMode(char i) {
  mathMode = i;
  return mathMode;
  }

Word Nut::PeripheralSelect() {
  return peripheralSelect;
  }

Word Nut::PeripheralSelect(Word i) {
  peripheralSelect = i;
  return peripheralSelect;
  }

char Nut::Pointer() {
  return pointer;
  }

char Nut::Pointer(char i) {
  pointer = i;
  return pointer;
  }

Byte Nut::Power() {
  return power;
  }

Byte Nut::Power(Byte i) {
  power = i;
  return power;
  }

Word Nut::RamSelect() {
  return ramSelect;
  }

Word Nut::RamSelect(Word i) {
  ramSelect = i;
  return ramSelect;
  }

UInt64 Nut::RegA() {
  return regA;
  }

UInt64 Nut::RegA(UInt64 i) {
  regA = i;
  return regA;
  }

UInt64 Nut::RegB() {
  return regB;
  }

UInt64 Nut::RegB(UInt64 i) {
  regB = i;
  return regB;
  }

UInt64 Nut::RegC() {
  return regC;
  }

UInt64 Nut::RegC(UInt64 i) {
  regC = i;
  return regC;
  }

Byte Nut::RegCf() {
  return regCf;
  }

Byte Nut::RegCf(Byte i) {
  regCf = i;
  return regCf;
  }

Word Nut::RegFi() {
  return regFi;
  }

Word Nut::RegFi(Word i) {
  regFi = i;
  return regFi;
  }

Byte Nut::RegG() {
  return regG;
  }

Byte Nut::RegG(Byte i) {
  regG = i;
  return regG;
  }

Byte Nut::RegKy() {
  return regKy;
  }

Byte Nut::RegKy(Byte i) {
  regKy = i;
  return regKy;
  }

UInt64 Nut::RegM() {
  return regM;
  }

UInt64 Nut::RegM(UInt64 i) {
  regM = i;
  return regM;
  }

UInt64 Nut::RegN() {
  return regN;
  }

UInt64 Nut::RegN(UInt64 i) {
  regN = i;
  return regN;
  }

Byte Nut::RegP() {
  return regP;
  }

Byte Nut::RegP(Byte i) {
  regP = i;
  return regP;
  }

Word Nut::RegPc() {
  return regPc;
  }

Word Nut::RegPc(Word i) {
  regPc = i;
  return regPc;
  }

Byte Nut::RegQ() {
  return regQ;
  }

Byte Nut::RegQ(Byte i) {
  regQ = i;
  return regQ;
  }

Byte Nut::RegSt() {
  return regSt;
  }

Byte Nut::RegSt(Byte i) {
  regSt = i;
  return regSt;
  }

Byte Nut::RegT() {
  return regT;
  }

Byte Nut::RegT(Byte i) {
  regT = i;
  return regT;
  }

Byte Nut::RegXst() {
  return regXst;
  }

Byte Nut::RegXst(Byte i) {
  regXst = i;
  return regXst;
  }

Word* Nut::Stack() {
  return stack;
  }

void Nut::ShowTrace(Boolean b) {
  showTrace = b;
  }

void Nut::writeLCD(int adr) {
  int i;
  int j;
  UInt64 c;
  c = regC;
  switch (adr) {
    case 0:
         for (i=0; i<12; i++) {
           for (j=0; j<11; j++) {
             lcdA[j] = lcdA[j+1];
             }
           lcdA[11] = c & 0x0f;
           c >>= 4;
           }
         break;
    case 1:
         for (i=0; i<12; i++) {
           for (j=0; j<11; j++) {
             lcdB[j] = lcdB[j+1];
             }
           lcdB[11] = c & 0x0f;
           c >>= 4;
           }
         break;
    case 2:
         for (i=0; i<12; i++) {
           for (j=0; j<11; j++) {
             lcdC[j] = lcdC[j+1];
             }
           lcdC[11] = c & 0x0f;
           c >>= 4;
           }
         break;
    case 4:
         for (i=0; i<4; i++) {
           for (j=0; j<11; j++) {
             lcdA[j] = lcdA[j+1];
             lcdB[j] = lcdB[j+1];
             lcdC[j] = lcdC[j+1];
             }
           lcdA[11] = c & 0x0f;
           lcdB[11] = (c >> 4) & 0x0f;
           lcdC[11] = (c >> 8) & 1;
           c >>= 12;
           }
         break;
    case 14:
         for (j=0; j<11; j++) {
           lcdA[j] = lcdA[j+1];
           lcdB[j] = lcdB[j+1];
           lcdC[j] = lcdC[j+1];
           }
         lcdA[11] = c & 0x0f;
         lcdB[11] = (c >> 4) & 0x0f;
         lcdC[11] = (c >> 8) & 1;
         break;
    case 15:
         for (j=11; j>0; j--) {
           lcdA[j] = lcdA[j-1];
           lcdB[j] = lcdB[j-1];
           lcdC[j] = lcdC[j-1];
           }
         lcdA[0] = c & 0x0f;
         lcdB[0] = (c >> 4) & 0x0f;
         lcdC[0] = (c >> 8) & 1;
         break;
    default:
         printf("Unknown write to LCD: %d\n",adr);
         exit(1);
    }
  lcdUpdated = true;
  }

UInt64 Nut::readLCD(int adr) {
  int i;
  int j;
  Byte a,b,c;
  UInt64 r;
  r = 0;
  switch (adr) {
    case 2:
         for (i=11; i>=0; i--) {
           r = (r << 4) | (lcdC[i] * 0xf);
           }
         break;
    case 5:
         r = (regC & 0xfffffffffff000) | lcdE;
         break;
    case 14:
         r = ((lcdC[0] & 0x1) << 8) | 
             ((lcdB[0] & 0x0f) << 4) |
             (lcdA[0] & 0x0f);
         a = lcdA[0];
         b = lcdB[0];
         c = lcdC[0];
         for (j=0; j<11; j++) {
           lcdA[j] = lcdA[j+1];
           lcdB[j] = lcdB[j+1];
           lcdC[j] = lcdC[j+1];
           }
         lcdA[11] = a;
         lcdB[11] = b;
         lcdC[11] = c;
         break;
    case 15:
         r = ((lcdC[11] & 0x1) << 8) | 
             ((lcdB[11] & 0x0f) << 4) |
             (lcdA[11] & 0x0f);
         a = lcdA[11];
         b = lcdB[11];
         c = lcdC[11];
         for (j=11; j>0; j--) {
           lcdA[j] = lcdA[j-1];
           lcdB[j] = lcdB[j-1];
           lcdC[j] = lcdC[j-1];
           }
         lcdA[0] = a;
         lcdB[0] = b;
         lcdC[0] = c;
         break;
    default:
         printf("Unknown read from LCD: %d\n",adr);
         exit(1);
    }
  lcdUpdated = true;
  return r;
  }

Word Nut::ReadRom(Word addr) {
  return rom[addr];
  }

UInt64 Nut::ReadRam(Word addr) {
  if (addr > 0x3ff) return 0x00000000;
  if (addr == 0x200) return 0x00000000;
  return ram[addr];
  }

void Nut::WriteRam(Word addr, UInt64 value) {
  if (addr > 0x3ff) return;
  if (addr == 0x200) return;
  ram[addr] = value;
  }

void Nut::WriteRom(Word addr, Word value) {
  rom[addr] = value;
  }

int Nut::decode(int e) {
  switch (e) {
    case   0: return 3;
    case   1: return 4;
    case   2: return 5;
    case   3: return 10;
    case   4: return 8;
    case   5: return 6;
    case   6: return 11;
    case   8: return 2;
    case   9: return 9;
    case  10: return 7;
    case  11: return 13;
    case  12: return 1;
    case  13: return 12;
    case  14: return 0;
    }
  return 0;
  }

UInt64 Nut::decode2(int e,Byte *st, Byte* en, char* post) {
  int   i;
  UInt64 mask;
  switch (e) {
    case 0: if (pointer == 'Q') {
              *st = regQ;
              *en = regQ;
              } 
            else {
              *st = regP;
              *en = regP;
              }
            strcpy(post,"@R ");
            break;
    case 1: *st = 0; *en = 2; strcpy(post,"S&X"); break;
    case 2: *st = 0;
            *en = (pointer == 'Q') ? regQ : regP;
            strcpy(post,"R< ");
            break;
    case 3: *st = 0; *en = 13; strcpy(post, "ALL"); break;
    case 4: if (regP <= regQ) {
              *st = regP;
              *en = regQ;
              }
            else {
              *st = regP;
              *en = 13;
              }
            strcpy(post,"P-Q");
            break;
    case 5: *st = 2; *en = 2; strcpy(post,"XS "); break;
    case 6: *st = 3; *en = 12; strcpy(post,"M  "); break;
    case 7: *st = 13; *en = 13; strcpy(post,"MS "); break;
    }
  mask = 0;
  for (i=0; i<14; i++) {
    if (i >= *st && i <= *en) {
      mask |= ((UInt64)0xf << (i * 4));
      }
    }
  return mask;
  }

void Nut::Encoding3(int e, char* dest) {
  switch (e) {
    case   0: strcat(dest," @R"); break;
    case   1: strcat(dest," S&X"); break;
    case   2: strcat(dest," R<"); break;
    case   3: strcat(dest," ALL"); break;
    case   4: strcat(dest," P-Q"); break;
    case   5: strcat(dest," XS"); break;
    case   6: strcat(dest," M"); break;
    case   7: strcat(dest," MS"); break;
    }
  }

UInt64 Nut::add(UInt64 a, UInt64 b, Byte st, Byte en) {
  int i;
  int tb;
  UInt64 t;
  regCf = 0;
  for (i=0; i<14; i++) {
    if (i >= st && i<= en) {
      tb = (a & 0xf) + (b & 0xf) + regCf;
      regCf = 0;
      if (mathMode == 'D' && tb > 9) {
        tb -= 10;
        regCf = 1;
        }
      if (mathMode == 'H' && tb > 15) {
        tb -= 16;
        regCf = 1;
        }
      a = (a & 0xfffffffffffff0) | (tb & 0xf);
      }
    t = (a & 0xf) << 52;
    a = ((a >> 4) & 0x0fffffffffffff) | t;
    t = (b & 0xf) << 52;
    b = ((b >> 4) & 0x0fffffffffffff) | t;
    }
  return a;
  }

UInt64 Nut::sub(UInt64 a, UInt64 b, Byte st, Byte en) {
  int i;
  Byte tb;
  UInt64 t;
  regCf = 0;
  for (i=0; i<14; i++) {
    if (i >= st && i<= en) {
      tb = (a & 0xf) - (b & 0xf) - regCf;
      regCf = 0;
      if (mathMode == 'D' && tb > 9) {
        tb += 10;
        regCf = 1;
        }
      if (mathMode == 'H' && tb > 15) {
        tb += 16;
        regCf = 1;
        }
      a = (a & 0xfffffffffffff0) | (tb & 0xf);
      }
    t = (a & 0xf) << 52;
    a = ((a >> 4) & 0x0fffffffffffff) | t;
    t = (b & 0xf) << 52;
    b = ((b >> 4) & 0x0fffffffffffff) | t;
    }
  return a;
  }

UInt64 Nut::comp1(UInt64 a, Byte st, Byte en) {
  int i;
  Byte tb;
  UInt64 t;
  for (i=0; i<14; i++) {
    if (i >= st && i<= en) {
      if (mathMode == 'D') {
        tb = (9 - (a & 0xf)) & 0xf;
        }
      else tb = (a & 0xf) ^ 0xf;
      a = (a & 0xfffffffffffff0) | (tb & 0xf);
      }
    t = ((a) & 0xf) << 52;
    a = ((a >> 4) & 0x0fffffffffffff) | t;
    }
  return a;
  }

UInt64 Nut::comp2(UInt64 a, Byte st, Byte en) {
  int i;
  int cf;
  Byte tb;
  UInt64 t;
  cf = 1;
  for (i=0; i<14; i++) {
    if (i >= st && i<= en) {
      if (mathMode == 'D') {
        tb = ((9 - (a & 0xf)) & 0xf) + cf;
        cf = 0;
        if (tb > 9) {
          tb -= 10;
          cf = 1;
          }
        }
      else {
        tb = ((a & 0xf) ^ 0xf) + cf;
        cf = 0;
        if (tb > 15) {
          tb -= 16;;
          cf = 1;
          }
        }
      a = (a & 0xfffffffffffff0) | (tb & 0xf);
      }
    t = ((a) & 0xf) << 52;
    a = ((a >> 4) & 0x0fffffffffffff) | t;
    }
  cf = cf;
  return a;
  }

UInt64 Nut::rightShift(UInt64 a, Byte st, Byte en) {
  int i;
  UInt64 t;
  for (i=0; i<14; i++) {
    if (i >= st && i<= en) {
      if (i == en) a &= 0xfffffffffffff0;
      else {
        a = (a & 0xfffffffffffff0) | ((a >> 4) & 0xf);
        }
      }
    t = (a & 0xf) << 52;
    a = ((a >> 4) & 0x0fffffffffffff) | t;
    }
  return a;
  }

UInt64 Nut::leftShift(UInt64 a, Byte st, Byte en) {
  int i;
  Byte l;
  Byte n;
  UInt64 t;
  n = 0;
  for (i=0; i<14; i++) {
    if (i >= st && i<= en) {
      l = a & 0xf;
      a = (a & 0xfffffffffffff0) | n;
      n = l;
      }
    t = (a & 0xf) << 52;
    a = ((a >> 4) & 0x0fffffffffffff) | t;
    }
  return a;
  }

void Nut::Reset() {
  int i;
  regPc = 0;
  pointer = 'P';
  peripheralSelect = 0;
  ramSelect = 0;
  mathMode = 'H';
  stack[0] = 0;
  stack[1] = 0;
  stack[2] = 0;
  stack[3] = 0;
  power = 0xff;
  xqflag = 0;
  for (i=0; i<512; i++) ram[i] = 0x00;
  for (i=0; i<14; i++) {
    lcdA[i] = 0;
    lcdB[i] = 0;
    lcdC[i] = 0;
    }
  lcdE = 0;
  keyCode = 0;
  keyCount = 10;
  currentKeyCount = 0;
  lcdUpdated = true;
  }

void Nut::Intr(char typ) {
  }

char* Nut::Cycle() {
  Word adr;
  Word adr2;
  char tmp[128];
  char tmp2[64];
  UInt64 t;
  Byte  tb;
  Byte  cf;
  Byte  pt;
  Byte  n;
  int   i;
  Byte  st;
  Byte  en;
  char  post[4];
  UInt64 mask;
  Word inst;
  if (showTrace) {
    sprintf(tbuffer,"[%04x] ",regPc);
    }

  inst = ReadRom(regPc++);
  if (inst == 0x000 && xqflag) inst = 0x3e0;
  xqflag = 0;
  imap[inst]++;
  icount++;
  cycles = 2;
  cf = regCf;
  regCf = 0;
  lcdUpdated = false;
  switch (inst & 0x003) {
    case 0x00:
               if ((inst & 0x03f) == 0x004 && inst != 0x3c4) {
                 n = decode(inst >> 6);
                 switch (n) {
                   case  0: regSt &= 0xfe; break;
                   case  1: regSt &= 0xfd; break;
                   case  2: regSt &= 0xfb; break;
                   case  3: regSt &= 0xf7; break;
                   case  4: regSt &= 0xef; break;
                   case  5: regSt &= 0xdf; break;
                   case  6: regSt &= 0xbf; break;
                   case  7: regSt &= 0x7f; break;
                   case  8: regXst &= 0xfe; break;
                   case  9: regXst &= 0xfd; break;
                   case 10: regXst &= 0xfb; break;
                   case 11: regXst &= 0xf7; break;
                   case 12: regXst &= 0xef; break;
                   case 13: regXst &= 0xdf; break;
                   }
                 if (showTrace) {
                   sprintf(tline,"CLRF %x        ST=%02x,XST=%02x",n,regSt,regXst);
                   strcat(tbuffer, tline);
                   }
                 }

               else if ((inst & 0x03f) == 0x008 && inst != 0x3c8) {
                 n = decode(inst >> 6);
                 switch (n) {
                   case  0: regSt |= 1; break;
                   case  1: regSt |= 2; break;
                   case  2: regSt |= 4; break;
                   case  3: regSt |= 8; break;
                   case  4: regSt |= 16; break;
                   case  5: regSt |= 32; break;
                   case  6: regSt |= 64; break;
                   case  7: regSt |= 128; break;
                   case  8: regXst |= 1; break;
                   case  9: regXst |= 2; break;
                   case 10: regXst |= 4; break;
                   case 11: regXst |= 8; break;
                   case 12: regXst |= 16; break;
                   case 13: regXst |= 32; break;
                   }
                 if (showTrace) {
                   sprintf(tline,"SETF %x        ST=%02x,XST=%02x",n,regSt,regXst);
                   strcat(tbuffer, tline);
                   }
                 }

               else if ((inst & 0x03f) == 0x00c && inst != 0x3cc) {
                 n = decode(inst >> 6);
                 regCf = 0;
                 switch (n) {
                   case  0: if ((regSt & 1) != 0) regCf = 1; break;
                   case  1: if ((regSt & 2) != 0) regCf = 1; break;
                   case  2: if ((regSt & 4) != 0) regCf = 1; break;
                   case  3: if ((regSt & 8) != 0) regCf = 1; break;
                   case  4: if ((regSt & 16) != 0) regCf = 1; break;
                   case  5: if ((regSt & 32) != 0) regCf = 1; break;
                   case  6: if ((regSt & 64) != 0) regCf = 1; break;
                   case  7: if ((regSt & 128) != 0) regCf = 1; break;
                   case  8: if ((regXst & 1) != 0) regCf = 1; break;
                   case  9: if ((regXst & 2) != 0) regCf = 1; break;
                   case 10: if ((regXst & 4) != 0) regCf = 1; break;
                   case 11: if ((regXst & 8) != 0) regCf = 1; break;
                   case 12: if ((regXst & 16) != 0) regCf = 1; break;
                   case 13: if ((regXst & 32) != 0) regCf = 1; break;
                   }
                 if (showTrace) {
                   sprintf(tline,"?FSET %x       CF=%x",n,regCf);
                   strcat(tbuffer, tline);
                   }
                 }

               else if ((inst & 0x03f) == 0x010) {
                 t = (inst >> 6) & 0xf;
                 n = (inst >> 6) & 0xf;
                 tb = (pointer == 'Q') ? regQ : regP;
                 switch (tb) {
                   case  0: regC = (regC & 0xfffffffffffff0) | t; break;
                   case  1: regC = (regC & 0xffffffffffff0f) | (t << 4); break;
                   case  2: regC = (regC & 0xfffffffffff0ff) | (t << 8); break;
                   case  3: regC = (regC & 0xffffffffff0fff) | (t << 12); break;
                   case  4: regC = (regC & 0xfffffffff0ffff) | (t << 16); break;
                   case  5: regC = (regC & 0xffffffff0fffff) | (t << 20); break;
                   case  6: regC = (regC & 0xfffffff0ffffff) | (t << 24); break;
                   case  7: regC = (regC & 0xffffff0fffffff) | (t << 28); break;
                   case  8: regC = (regC & 0xfffff0ffffffff) | (t << 32); break;
                   case  9: regC = (regC & 0xffff0fffffffff) | (t << 36); break;
                   case 10: regC = (regC & 0xfff0ffffffffff) | (t << 40); break;
                   case 11: regC = (regC & 0xff0fffffffffff) | (t << 44); break;
                   case 12: regC = (regC & 0xf0ffffffffffff) | (t << 48); break;
                   case 13: regC = (regC & 0x0fffffffffffff) | (t << 52); break;
                   }
                 tb = (tb > 0) ? tb-1 : 13;
                 if (pointer == 'Q') regQ = tb; else regP = tb;
                 if (showTrace) {
                   sprintf(tline,"LD@R %x        C=%014lx",n,regC);
                   strcat(tbuffer, tline);
                   }
                 }

               else if ((inst & 0x03f) == 0x014 && inst != 0x3d4) {
                 n = decode(inst >> 6);
                 if (pointer == 'Q') {
                   regCf = (regQ == n) ? 1 : 0;
                   }
                 else {
                   regCf = (regP == n) ? 1 : 0;
                   }
                 if (showTrace) {
                   sprintf(tline,"?R= %x         CF=%x",n,regCf);
                   strcat(tbuffer, tline);
                   }
                 }

               else if ((inst & 0x03f) == 0x01c && inst != 0x3dc) {
                 n = decode(inst >> 6);
                 if (pointer == 'Q') {
                   regQ = n;
                   if (showTrace) {
                     sprintf(tline,"R= %x          Q=%x",n,regQ);
                     }
                   }
                 else {
                   regP = n;
                   if (showTrace) {
                     sprintf(tline,"R= %x          P=%x",n,regP);
                     }
                   }
                 if (showTrace) strcat(tbuffer, tline);
                 }

               else if ((inst & 0x03f) == 0x024) {
                 n = (inst >> 6) & 0xf;
                 per = n;
                 if (showTrace) {
                   sprintf(tline,"SELP %x",n);
                   strcat(tbuffer, tline);
                   }
                 }

               else if ((inst & 0x03f) == 0x028) {
                 n = (inst >> 6) & 0xf;
                 ramSelect = (ramSelect & 0x3f0) | n;
                 WriteRam(ramSelect,regC);
//                 ram[ramSelect] = regC;
                 if (peripheralSelect == 0xfd) writeLCD(n);
                 if (showTrace) {
                   sprintf(tline,"WRIT %x        [%03x]=%014lx",n,ramSelect,regC);
                   strcat(tbuffer, tline);
                   }
                 }

               else if ((inst & 0x03f) == 0x02c) {
                 n = decode(inst >> 6);
                 regCf = 0;
                 switch (n) {
                   case  0: if ((regFi & 1) != 0) regCf = 1; break;
                   case  1: if ((regFi & 2) != 0) regCf = 1; break;
                   case  2: if ((regFi & 4) != 0) regCf = 1; break;
                   case  3: if ((regFi & 8) != 0) regCf = 1; break;
                   case  4: if ((regFi & 16) != 0) regCf = 1; break;
                   case  5: if ((regFi & 32) != 0) regCf = 1; break;
                   case  6: if ((regFi & 64) != 0) regCf = 1; break;
                   case  7: if ((regFi & 128) != 0) regCf = 1; break;
                   case  8: if ((regFi & 256) != 0) regCf = 1; break;
                   case  9: if ((regFi & 512) != 0) regCf = 1; break;
                   case 10: if ((regFi & 1024) != 0) regCf = 1; break;
                   case 11: if ((regFi & 2048) != 0) regCf = 1; break;
                   case 12: if ((regFi & 4096) != 0) regCf = 1; break;
                   case 13: if ((regFi & 8192) != 0) regCf = 1; break;
                   }
                 if (showTrace) {
                   sprintf(tline,"?FI %x         CF=%x",n,regCf);
                   strcat(tbuffer, tline);
                   }
                 }

               else if (((inst & 0x03f) == 0x038) && ((inst & 0x3c0) != 0)) {
                 n = (inst >> 6) & 0xf;
                 ramSelect = (ramSelect & 0xff0) | n;
                 regC = ram[ramSelect & 0x3ff];
                 if (peripheralSelect == 0xfd) regC = readLCD(n);
                 if (showTrace) {
                   sprintf(tline,"READ %x        C=%014lx",n,regC);
                   strcat(tbuffer, tline);
                   }
                 }

               else if ((inst & 0x03f) == 0x03c) {
                 n = decode(inst >> 6);
                 for (i=0; i<n; i++) {
                   t = (regC & 0xf) << 52;
                   regC = (regC >> 4) & 0x0fffffffffffff;
                   regC |= t;
                   }
                 if (showTrace) {
                   sprintf(tline,"RCR %x         C=%014lx",n,regC);
                   strcat(tbuffer, tline);
                   }
                 }

               else switch (inst) {
                 case 0x000: if (showTrace) {
                               sprintf(tline,"NOP");
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x020: stack[0] = stack[1];
                             stack[1] = stack[2];
                             stack[2] = stack[3];
                             stack[3] = 0;
                             if (showTrace) {
                               sprintf(tline,"XQ>GO");
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x038: regC = ram[ramSelect];
                             if (showTrace) {
                               sprintf(tline,"READ DATA     C=%014lx",regC);
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x058: pt = (pointer == 'Q') ? regQ : regP;
                             if (pt ==13) {
                               regG = ((regC >> 52) & 0xff) | ((regC & 0xff) << 4);
                               }
                             else {
                               t = regC >> (pt * 4);
                               regG = t & 0xff;
                               }
                             if (showTrace) {
                               sprintf(tline,"G=C           G=%02x",regG);
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x060: power = 0x00;
                             regPc = 0;
                             if (showTrace) {
                               sprintf(tline,"POWOFF");
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x070: regN = regC;
                             if (showTrace) {
                               sprintf(tline,"N=C           N=%014lx",regN);
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x098: pt = (pointer == 'Q') ? regQ : regP;
                             t = regG;
                             switch (pt) {
                               case  0: regC = (regC & 0xffffffffffff00) | t; break;
                               case  1: regC = (regC & 0xfffffffffff00f) | (t << 4); break;
                               case  2: regC = (regC & 0xffffffffff00ff) | (t << 8); break;
                               case  3: regC = (regC & 0xfffffffff00fff) | (t << 12); break;
                               case  4: regC = (regC & 0xffffffff00ffff) | (t << 16); break;
                               case  5: regC = (regC & 0xfffffff00fffff) | (t << 20); break;
                               case  6: regC = (regC & 0xffffff00ffffff) | (t << 24); break;
                               case  7: regC = (regC & 0xfffff00fffffff) | (t << 28); break;
                               case  8: regC = (regC & 0xffff00ffffffff) | (t << 32); break;
                               case  9: regC = (regC & 0xfff00fffffffff) | (t << 36); break;
                               case 10: regC = (regC & 0xff00ffffffffff) | (t << 40); break;
                               case 11: regC = (regC & 0xf00fffffffffff) | (t << 44); break;
                               case 12: regC = (regC & 0x00ffffffffffff) | (t << 48); break;
                               case 13: regC = (regC & 0x0ffffffffffff0) | ((t & 0xf) << 52)
                                                                             | ((t & 0xf0) >> 4);
                                        break;
                               }
                             if (showTrace) {
                               sprintf(tline,"C=G           C=%014lx",regC);
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x0a0: pointer = 'P';
                             if (showTrace) {
                               sprintf(tline,"SLCT P        PT=P");
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x0b0: regC = regN;
                             if (showTrace) {
                               sprintf(tline,"C=N           C=%014lx",regC);
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x0d8: pt = (pointer == 'Q') ? regQ : regP;
                             t = regG;
                             if (pt ==13) {
                               regG = ((regC >> 52) & 0xff) | ((regC & 0xff) << 4);
                               }
                             else {
                               regG = (regC >> (pt * 4)) & 0xff;
                               }
                             switch (pt) {
                               case  0: regC = (regC & 0xffffffffffff00) | t; break;
                               case  1: regC = (regC & 0xfffffffffff00f) | (t << 4); break;
                               case  2: regC = (regC & 0xffffffffff00ff) | (t << 8); break;
                               case  3: regC = (regC & 0xfffffffff00fff) | (t << 12); break;
                               case  4: regC = (regC & 0xffffffff00ffff) | (t << 16); break;
                               case  5: regC = (regC & 0xfffffff00fffff) | (t << 20); break;
                               case  6: regC = (regC & 0xffffff00ffffff) | (t << 24); break;
                               case  7: regC = (regC & 0xfffff00fffffff) | (t << 28); break;
                               case  8: regC = (regC & 0xffff00ffffffff) | (t << 32); break;
                               case  9: regC = (regC & 0xfff00fffffffff) | (t << 36); break;
                               case 10: regC = (regC & 0xff00ffffffffff) | (t << 40); break;
                               case 11: regC = (regC & 0xf00fffffffffff) | (t << 44); break;
                               case 12: regC = (regC & 0x00ffffffffffff) | (t << 48); break;
                               case 13: regC = (regC & 0x0ffffffffffff0) | ((t & 0xf) << 52)
                                                                             | ((t & 0xf0) >> 4);
                                        break;
                               }
                             if (showTrace) {
                               sprintf(tline,"C<>G          C=%014lx,G=%02x",regC,regG);
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x0e0: pointer = 'Q';
                             if (showTrace) {
                               sprintf(tline,"SLCT Q        PT=Q");
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x0f0: t=regC; regC = regN; regN = t;
                             if (showTrace) {
                               sprintf(tline,"C<>N          C=%014lx,N=%014lx",regC,regN);
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x120: regCf = (regP == regQ) ? 1 : 0;
                             if (showTrace) {
                               sprintf(tline,"?P=Q          CF=%x",regCf);
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x130: adr = rom[regPc++] & 0x3ff;
                             regC = (regC &0xfffffffffff000) | adr;
                             if (showTrace) {
                               sprintf(tline,"LDI S&X       C=%014lx",regC);
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x158: regM = regC;
                             if (showTrace) {
                               sprintf(tline,"M=C           M=%014lx",regM);
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x160: regCf = 0;
                             if (showTrace) {
                               sprintf(tline,"?LOWBAT       CF=%x",regCf);
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x170: stack[3] = stack[2];
                             stack[2] = stack[1];
                             stack[1] = stack[0];
                             stack[0] = (regC >> 12) & 0xffff;
                             if (showTrace) {
                               sprintf(tline,"PUSH ADR");
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x198: regC = regM;
                             if (showTrace) {
                               sprintf(tline,"C=M           C=%014lx",regC);
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x1a0: regA = 0; regB = 0; regC = 0;
                             if (showTrace) {
                               sprintf(tline,"A=B=C=0       A,B,C=%014lx",regC);
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x1b0: regC = (regC & 0xfffffff0000fff) | stack[0] << 12;
                             stack[0] = stack[1];
                             stack[1] = stack[2];
                             stack[2] = stack[3];
                             stack[3] = 0x0000l;
                             if (showTrace) {
                               sprintf(tline,"POP ADR       C=%014lx",regC);
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x1d8: t=regC; regC = regM; regM = t;
                             if (showTrace) {
                               sprintf(tline,"C<>M          C=%014lx,M=%014lx",regC,regM);
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x1e0: regPc = (regC >> 12) & 0xffff;
                             if (showTrace) {
                               sprintf(tline,"GOTO ADR      PC=%04x",regPc);
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x220: regC = (regC & 0xfffffffff00fff) | (regKy << 12);
                             if (showTrace) {
                               sprintf(tline,"C=KEY         C=%014lx",regC);
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x230: regPc = (regPc & 0xff00) | regKy;
                             if (showTrace) {
                               sprintf(tline,"GTO KEY       PC=%04x",regPc);
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x258: regT = regSt;
                             if (showTrace) {
                               sprintf(tline,"T=ST          T=%02x",regT);
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x260: mathMode = 'H';
                             if (showTrace) {
                               sprintf(tline,"SETHEX        MODE=HEX");
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x270: ramSelect = regC & 0xfff;
                             if (showTrace) {
                               sprintf(tline,"RAMSLCT       RS=%03x",ramSelect);
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x298: regSt = regT;
                             if (showTrace) {
                               sprintf(tline,"ST=T          ST=%02x",regSt);
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x2a0: mathMode = 'D';
                             if (showTrace) {
                               sprintf(tline,"SETDEC        MODE=DEC");
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x2d8: tb=regT; regT = regSt; regSt = tb;
                             if (showTrace) {
                               sprintf(tline,"ST<>T         ST=%0x,T=%02x",regSt,regT);
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x2e0: dsp = 0;
                             if (showTrace) {
                               sprintf(tline,"DSPOFF        DSP=%s",(dsp) ? "ON" : "OFF");
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x2f0: WriteRam(ramSelect,regC);
                             if (peripheralSelect == 0xfd) {
                               lcdE = regC & 0x7ff;
                               lcdUpdated = true;
                               }
                             if (showTrace) {
                               sprintf(tline,"WRITE DATA    [%03x]=%014lx",ramSelect,ram[ramSelect]);
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x320: dsp = (dsp) ? 0 : 0xff;
                             if (showTrace) {
                               sprintf(tline,"DSPTOG        DSP=%s",(dsp) ? "ON" : "OFF");
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x330: adr = (regC >> 12) & 0xffff;
                             regC &= 0xfffffffffff000;
                             regC |= (rom[adr] & 0x3ff);
                             if (showTrace) {
                               sprintf(tline,"FETCH S&X     C=%014lx",regC);
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x358: regSt = (regC &0xff);
                             if (showTrace) {
                               sprintf(tline,"ST=C          ST=%0x",regSt);
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x360: if (cf != 0) {
                               regPc = stack[0];
                               stack[0] = stack[1];
                               stack[1] = stack[2];
                               stack[2] = stack[3];
                               stack[3] = 0;
                               if (showTrace) {
                                 sprintf(tline,"?C RTN        PC=%04x",regPc);
                                 strcat(tbuffer, tline);
                                 }
                               }
                             else {
                               if (showTrace) {
                                 sprintf(tline,"?C RTN        No return");
                                 strcat(tbuffer, tline);
                                 }
                               }
                             break;

                 case 0x370: regC |= regA;
                             if (showTrace) {
                               sprintf(tline,"C=C OR A      C=%014lx",regC);
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x398: regC = (regC &0xffffffffffff00) | regSt;
                             if (showTrace) {
                               sprintf(tline,"C=ST          C=%014lx",regC);
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x3a0: if (cf == 0) {
                               regPc = stack[0];
                               stack[0] = stack[1];
                               stack[1] = stack[2];
                               stack[2] = stack[3];
                               stack[3] = 0;
                               if (showTrace) {
                                 sprintf(tline,"?NC RTN       PC=%04x",regPc);
                                 strcat(tbuffer, tline);
                                 }
                               }
                             else {
                               if (showTrace) {
                                 sprintf(tline,"?NC RTN       No return");
                                 strcat(tbuffer, tline);
                                 }
                               }
                             break;

                 case 0x3b0: regC &= regA;
                             if (showTrace) {
                               sprintf(tline,"C=C AND A     C=%014lx",regC);
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x3c4: regSt = 0;
                             if (showTrace) {
                               sprintf(tline,"ST=0          ST=%02x",regSt);
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x3c8: regKy = keyCode;
                             if (showTrace) {
                               sprintf(tline,"CLRKEY        KY=%02x",regKy);
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x3cc: regCf = (regKy != 0) ? 1 : 0;
                             if (showTrace) {
                               sprintf(tline,"?KEY          CF=%x",regCf);
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x3d4: if (pointer == 'Q') {
                               regQ = (regQ > 0) ? regQ-1 : 13;
                               if (showTrace) {
                                 sprintf(tline,"R=R-1         Q=%02x",regQ);
                                 strcat(tbuffer, tline);
                                 }
                               }
                             else {
                               regP = (regP > 0) ? regP-1 : 13;
                               if (showTrace) {
                                 sprintf(tline,"R=R-1         P=%02x",regP);
                                 strcat(tbuffer, tline);
                                 }
                               }
                             break;

                 case 0x3d8: tb = regSt; regSt = (regC & 0xff); 
                             regC = (regC & 0xffffffffffff00) | tb;
                             if (showTrace) {
                               sprintf(tline,"C<>ST         C=%014lx,ST=%02x",regC,regSt);
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x3dc: if (pointer == 'Q') {
                               regQ++;
                               if (regQ == 14) regQ = 0;
                               if (showTrace) {
                                 sprintf(tline,"R=R+1         Q=%02x",regQ);
                                 strcat(tbuffer, tline);
                                 }
                               }
                             else {
                               regP++;
                               if (regP == 14) regP = 0;
                               if (showTrace) {
                                 sprintf(tline,"R=R+1         P=%02x",regP);
                                 strcat(tbuffer, tline);
                                 }
                               }
                             break;

                 case 0x3e0: regPc = stack[0];
                             stack[0] = stack[1];
                             stack[1] = stack[2];
                             stack[2] = stack[3];
                             stack[3] = 0;
                             if (showTrace) {
                               sprintf(tline,"RTN           PC=%04x",regPc);
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x3f0:
                             peripheralSelect = regC & 0x0ff;
                             if (showTrace) {
                               sprintf(tline,"PRPH SLCT     PS=%03x",peripheralSelect);
                               strcat(tbuffer, tline);
                               }
                             break;

                 }
               break;
    case 0x01: adr = inst >> 2;
               adr2 = rom[regPc++];
               adr |= ((adr2 & 0x3fc) << 6);
               switch (adr2 & 0x03) {
                 case 0:
                         if (cf == 0) {
                           stack[3] = stack[2];
                           stack[2] = stack[1];
                           stack[1] = stack[0];
                           stack[0] = regPc;
                           regPc = adr;
                           xqflag = 0xff;
                           if (showTrace) {
                             sprintf(tline,"?NC XQ %04x   PC=%04x",adr,regPc);
                             strcat(tbuffer, tline);
                             }
                           }
                         else {
                           if (showTrace) {
                             sprintf(tline,"?NC XQ %04x   No jump",adr);
                             strcat(tbuffer, tline);
                             }
                           }
                         break;
                 case 1:
                         if (cf != 0) {
                           stack[3] = stack[2];
                           stack[2] = stack[1];
                           stack[1] = stack[0];
                           stack[0] = regPc;
                           regPc = adr;
                           xqflag = 0xff;
                           if (showTrace) {
                             sprintf(tline,"?C XQ %04x    PC=%04x",adr,regPc);
                             strcat(tbuffer, tline);
                             }
                           }
                         else {
                           if (showTrace) {
                             sprintf(tline,"?C XQ %04x    No jump",adr);
                             strcat(tbuffer, tline);
                             }
                           }
                         break;
                 case 2:
                         if (cf == 0) {
                           regPc = adr;
                           if (showTrace) {
                             sprintf(tline,"?NC GO %04x   PC=%04x",adr,regPc);
                             strcat(tbuffer, tline);
                             }
                           }
                         else {
                           if (showTrace) {
                             sprintf(tline,"?NC GO %04x   No jump",adr);
                             strcat(tbuffer, tline);
                             }
                           }
                         break;
                 case 3:
                         if (cf != 0) {
                           regPc = adr;
                           if (showTrace) {
                             sprintf(tline,"?C GO %04x    PC=%04x",adr,regPc);
                             strcat(tbuffer, tline);
                             }
                           }
                         else {
                           if (showTrace) {
                             sprintf(tline,"?C GO %04x    No jump",adr);
                             strcat(tbuffer, tline);
                             }
                           }
                         break;
                 }
            
               break;
    case 0x02:
               switch (inst & 0x3e3) {
                 case 0x002: decode2((inst >> 2) & 0x7, &st, &en, post);
                             for (i=0; i<14; i++) {
                               if (i >= st && i<= en) regA &= 0xfffffffffffff0;
                               t = ((regA) & 0xf) << 52;
                               regA = ((regA >> 4) & 0x0fffffffffffff) | t;
                               }
                             if (showTrace) {
                               sprintf(tline,"A=0 %-3s       A=%014lx",post,regA);
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x022: decode2((inst >> 2) & 0x7, &st, &en, post);
                             for (i=0; i<14; i++) {
                               if (i >= st && i<= en) regB &= 0xfffffffffffff0;
                               t = ((regB) & 0xf) << 52;
                               regB = ((regB >> 4) & 0x0fffffffffffff) | t;
                               }
                             if (showTrace) {
                               sprintf(tline,"B=0 %-3s       B=%014lx",post,regB);
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x042: decode2((inst >> 2) & 0x7, &st, &en, post);
                             for (i=0; i<14; i++) {
                               if (i >= st && i<= en) regC &= 0xfffffffffffff0;
                               t = ((regC) & 0xf) << 52;
                               regC = ((regC >> 4) & 0x0fffffffffffff) | t;
                               }
                             if (showTrace) {
                               sprintf(tline,"C=0 %-3s       C=%014lx",post,regC);
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x062: decode2((inst >> 2) & 0x7, &st, &en, post);
                             for (i=0; i<14; i++) {
                               if (i >= st && i<= en) {
                                 tb = regA & 0xf;
                                 regA = (regA & 0xfffffffffffff0) | (regB & 0xf);
                                 regB = (regB & 0xfffffffffffff0) | tb;
                                 }
                               t = ((regA) & 0xf) << 52;
                               regA = ((regA >> 4) & 0x0fffffffffffff) | t;
                               t = ((regB) & 0xf) << 52;
                               regB = ((regB >> 4) & 0x0fffffffffffff) | t;
                               }
                             if (showTrace) {
                               sprintf(tline,"A<>B %-3s      A=%014lx,B=%014lx",post,regA,regB);
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x082: decode2((inst >> 2) & 0x7, &st, &en, post);
                             for (i=0; i<14; i++) {
                               if (i >= st && i<= en)
                                 regB = (regB & 0xfffffffffffff0) | (regA & 0xf);
                               t = ((regB) & 0xf) << 52;
                               regB = ((regB >> 4) & 0x0fffffffffffff) | t;
                               t = ((regA) & 0xf) << 52;
                               regA = ((regA >> 4) & 0x0fffffffffffff) | t;
                               }
                             if (showTrace) {
                               sprintf(tline,"B=A %-3s       B=%014lx",post,regB);
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x0a2: decode2((inst >> 2) & 0x7, &st, &en, post);
                             for (i=0; i<14; i++) {
                               if (i >= st && i<= en) {
                                 tb = regA & 0xf;
                                 regA = (regA & 0xfffffffffffff0) | (regC & 0xf);
                                 regC = (regC & 0xfffffffffffff0) | tb;
                                 }
                               t = ((regA) & 0xf) << 52;
                               regA = ((regA >> 4) & 0x0fffffffffffff) | t;
                               t = ((regC) & 0xf) << 52;
                               regC = ((regC >> 4) & 0x0fffffffffffff) | t;
                               }
                             if (showTrace) {
                               sprintf(tline,"A<>C %-3s      A=%014lx,C=%014lx",post,regA,regC);
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x0c2: decode2((inst >> 2) & 0x7, &st, &en, post);
                             for (i=0; i<14; i++) {
                               if (i >= st && i<= en)
                                 regC = (regC & 0xfffffffffffff0) | (regB & 0xf);
                               t = ((regB) & 0xf) << 52;
                               regB = ((regB >> 4) & 0x0fffffffffffff) | t;
                               t = ((regC) & 0xf) << 52;
                               regC = ((regC >> 4) & 0x0fffffffffffff) | t;
                               }
                             if (showTrace) {
                               sprintf(tline,"C=B %-3s       C=%014lx",post,regC);
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x0e2: decode2((inst >> 2) & 0x7, &st, &en, post);
                             for (i=0; i<14; i++) {
                               if (i >= st && i<= en) {
                                 tb = regC & 0xf;
                                 regC = (regC & 0xfffffffffffff0) | (regB & 0xf);
                                 regB = (regB & 0xfffffffffffff0) | tb;
                                 }
                               t = ((regC) & 0xf) << 52;
                               regC = ((regC >> 4) & 0x0fffffffffffff) | t;
                               t = ((regB) & 0xf) << 52;
                               regB = ((regB >> 4) & 0x0fffffffffffff) | t;
                               }
                             if (showTrace) {
                               sprintf(tline,"C<>B %-3s      C=%014lx,B=%014lx",post,regC,regB);
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x102: decode2((inst >> 2) & 0x7, &st, &en, post);
                             for (i=0; i<14; i++) {
                               if (i >= st && i<= en)
                                 regA = (regA & 0xfffffffffffff0) | (regC & 0xf);
                               t = ((regC) & 0xf) << 52;
                               regC = ((regC >> 4) & 0x0fffffffffffff) | t;
                               t = ((regA) & 0xf) << 52;
                               regA = ((regA >> 4) & 0x0fffffffffffff) | t;
                               }
                             if (showTrace) {
                               sprintf(tline,"A=C %-3s       A=%014lx",post,regA);
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x122: decode2((inst >> 2) & 0x7, &st, &en, post);
                             regA=add(regA, regB, st, en);
                             if (showTrace) {
                               sprintf(tline,"A=A+B %-3s     A=%014lx",post,regA);
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x142: decode2((inst >> 2) & 0x7, &st, &en, post);
                             regA=add(regA, regC, st, en);
                             if (showTrace) {
                               sprintf(tline,"A=A+C %-3s     A=%014lx",post,regA);
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x162: decode2((inst >> 2) & 0x7, &st, &en, post);
                             t = (UInt64)1 << (st * 4);
                             regA=add(regA, t, st, en);
                             if (showTrace) {
                               sprintf(tline,"A=A+1 %-3s     A=%014lx",post,regA);
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x182: decode2((inst >> 2) & 0x7, &st, &en, post);
                             regA=sub(regA, regB, st, en);
                             if (showTrace) {
                               sprintf(tline,"A=A-B %-3s     A=%014lx",post,regA);
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x1a2: decode2((inst >> 2) & 0x7, &st, &en, post);
                             t = (UInt64)1 << (st * 4);
                             regA=sub(regA, t, st, en);
                             if (showTrace) {
                               sprintf(tline,"A=A-1 %-3s     A=%014lx",post,regA);
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x1c2: decode2((inst >> 2) & 0x7, &st, &en, post);
                             regA=sub(regA, regC, st, en);
                             if (showTrace) {
                               sprintf(tline,"A=A-C %-3s     A=%014lx",post,regA);
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x1e2: decode2((inst >> 2) & 0x7, &st, &en, post);
                             regC=add(regC, regC, st, en);
                             if (showTrace) {
                               sprintf(tline,"C=C+C %-3s     C=%014lx",post,regC);
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x202: decode2((inst >> 2) & 0x7, &st, &en, post);
                             regC=add(regC, regA, st, en);
                             if (showTrace) {
                               sprintf(tline,"C=C+A %-3s     C=%014lx",post,regC);
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x222: decode2((inst >> 2) & 0x7, &st, &en, post);
                             t = (UInt64)1 << (st * 4);
                             regC=add(regC, t, st, en);
                             if (showTrace) {
                               sprintf(tline,"C=C+1 %-3s     C=%014lx",post,regC);
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x242: mask = decode2((inst >> 2) & 0x7, &st, &en, post);
                             t=sub(regA, regC, st, en);
                             regC = (regC & ~mask) | (t & mask);
                             if (showTrace) {
                               sprintf(tline,"C=A-C %-3s     C=%014lx",post,regC);
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x262: decode2((inst >> 2) & 0x7, &st, &en, post);
                             t = (UInt64)1 << (st * 4);
                             regC=sub(regC, t, st, en);
                             if (showTrace) {
                               sprintf(tline,"C=C-1 %-3s     C=%014lx",post,regC);
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x282: decode2((inst >> 2) & 0x7, &st, &en, post);
                             regC=comp2(regC, st, en);
                             if (showTrace) {
                               sprintf(tline,"C=0-C %-3s     C=%014lx",post,regC);
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x2a2: decode2((inst >> 2) & 0x7, &st, &en, post);
                             regC=comp1(regC, st, en);
                             sprintf(tmp, "%03x          C=-C-1",inst);
                             Encoding3((inst >> 2) & 7, tmp);
                             if (showTrace) {
                               sprintf(tline,"C=-C-1 %-3s    C=%014lx",post,regC);
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x2c2: decode2((inst >> 2) & 0x7, &st, &en, post);
                             regCf = 0;
                             for (i=0; i<14; i++) {
                               if (i >= st && i<= en)
                                 if ((regB & 0xf) != 0) regCf = 1;
                               t = ((regB) & 0xf) << 52;
                               regB = ((regB >> 4) & 0x0fffffffffffff) | t;
                               }
                             if (showTrace) {
                               sprintf(tline,"?B<>0 %-3s     CF=%x",post,regCf);
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x2e2: decode2((inst >> 2) & 0x7, &st, &en, post);
                             regCf = 0;
                             for (i=0; i<14; i++) {
                               if (i >= st && i<= en)
                                 if ((regC & 0xf) != 0) regCf = 1;
                               t = ((regC) & 0xf) << 52;
                               regC = ((regC >> 4) & 0x0fffffffffffff) | t;
                               }
                             if (showTrace) {
                               sprintf(tline,"?C<>0 %-3s     CF=%x",post,regCf);
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x302: decode2((inst >> 2) & 0x7, &st, &en, post);
                             sub(regA, regC, st, en);
                             if (showTrace) {
                               sprintf(tline,"?A<C %-3s      CF=%x",post,regCf);
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x322: decode2((inst >> 2) & 0x7, &st, &en, post);
                             sub(regA, regB, st, en);
                             if (showTrace) {
                               sprintf(tline,"?A<B %-3s      CF=%x",post,regCf);
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x342: decode2((inst >> 2) & 0x7, &st, &en, post);
                             regCf = 0;
                             for (i=0; i<14; i++) {
                               if (i >= st && i<= en)
                                 if ((regA & 0xf) != 0) regCf = 1;
                               t = ((regA) & 0xf) << 52;
                               regA = ((regA >> 4) & 0x0fffffffffffff) | t;
                               }
                             if (showTrace) {
                               sprintf(tline,"?A<>0 %-3s     CF=%x",post,regCf);
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x362: decode2((inst >> 2) & 0x7, &st, &en, post);
                             regCf = 0;
                             for (i=0; i<14; i++) {
                               if (i >= st && i<= en)
                                 if ((regA & 0xf) != (regC & 0xf)) regCf = 1;
                               t = ((regA) & 0xf) << 52;
                               regA = ((regA >> 4) & 0x0fffffffffffff) | t;
                               t = ((regC) & 0xf) << 52;
                               regC = ((regC >> 4) & 0x0fffffffffffff) | t;
                               }
                             if (showTrace) {
                               sprintf(tline,"?A<>C %-3s     CF=%x",post,regCf);
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x382: decode2((inst >> 2) & 0x7, &st, &en, post);
                             regA=rightShift(regA, st, en);
                             if (showTrace) {
                               sprintf(tline,"RSHFA %-3s     A=%014lx",post,regA);
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x3a2: decode2((inst >> 2) & 0x7, &st, &en, post);
                             regB=rightShift(regB, st, en);
                             if (showTrace) {
                               sprintf(tline,"RSHFB %-3s     B=%014lx",post,regB);
                               strcat(tbuffer, tline);
                               }
                             break;

                 case 0x3c2: decode2((inst >> 2) & 0x7, &st, &en, post);
                             regC=rightShift(regC, st, en);
                             if (showTrace) {
                               sprintf(tline,"RSHFC %-3s     C=%014lx",post,regC);
                               strcat(tbuffer, tline);
                               }
                             break;
                 
                 case 0x3e2: decode2((inst >> 2) & 0x7, &st, &en, post);
                             regA=leftShift(regA, st, en);
                             if (showTrace) {
                               sprintf(tline,"LSHFA %-3s     A=%014lx",post,regA);
                               strcat(tbuffer, tline);
                               }
                             break;

                 }
               break;
    case 0x03: adr = inst >> 3;
               if ((inst & 7) == 0x003) {
                 if (showTrace) sprintf(tline,"JNC ");
                 }
               else {
                 if (showTrace) sprintf(tline,"JC  ");
                 }
               if ((adr & 0x40) == 0) {
                 if (showTrace) sprintf(tmp2,"+%02d", adr);
                 }
               else {
                 if (showTrace) sprintf(tmp2,"-%02d", (adr ^ 0x7f) + 1);
                 adr |= 0xff80;
                 }
               if (showTrace) {
                 strcat(tline, tmp2);
                 strcat(tline,"       ");
                 }
               if (((inst & 7) == 0x003) && cf == 0) {
                 regPc--;
                 regPc += adr;
                 if (showTrace) {
                   sprintf(tmp2,"PC=%04x,%d,%d",regPc,inst&7,cf);
                   strcat(tline, tmp2);
                   }
                 }
               else if (((inst & 7) != 0x003) && cf != 0) {
                 regPc--;
                 regPc += adr;
                 if (showTrace) {
                   sprintf(tmp2,"PC=%04x",regPc);
                   strcat(tline, tmp2);
                   }
                 }
               else {
                 if (showTrace) strcat(tline,"No jump");
                 }
               if (showTrace) strcat(tbuffer, tline);
               break;
    }

  periodCycles += cycles;
  return (showTrace) ? tbuffer: NULL;
  }

void Nut::Save() {
  int i;
  FILE *file;
  char  filename[1024];
  UInt64 n;
  if (ramLocation == 'L') {
    file = fopen("hp41.ram","w");
    if (file == NULL) {
      printf("Could not open hp41.ram to save\n");
      return;
      }
    }
  else {
    strcpy(filename, home.AsCharArray());
    if (filename[strlen(filename)-1] == '/')
      filename[strlen(filename)-1] = 0;
    strcat(filename,"/.hp41.ram");
    file = fopen(filename,"w");
    if (file == NULL) {
      printf("Could not open %s to save\n",filename);
      return;
      }
    }
  for (i=0; i<=0x3ff; i++) {
    fprintf(file,"%03x: %014lx\n",i,ReadRam(i));
    } 
  n = 0;
  for (i=11; i>=0; i--) {
    n = (n << 4) | lcdA[i];
    }
  fprintf(file,"LcdA: %012lx\n",n);
  n = 0;
  for (i=11; i>=0; i--) {
    n = (n << 4) | lcdB[i];
    }
  fprintf(file,"LcdB: %012lx\n",n);
  n = 0;
  for (i=11; i>=0; i--) {
    n = (n << 4) | lcdC[i];
    }
  fprintf(file,"LcdC: %012lx\n",n);
  fprintf(file,"LcdE: %04x\n", lcdE);
  fclose(file);
  }

void Nut::Load() {
  int   i;
  FILE *file;
  char line[80];
  char *pchar;
  UInt64 q;
  int   addr; 
  file = fopen("hp41.ram", "r");
  ramLocation = 'L';
  if (file == NULL) {
    strcpy(line, home.AsCharArray());
    if (line[strlen(line)-1] == '/') line[strlen(line)-1] = 0;
    strcat(line, "/.hp41.ram");
    file = fopen(line, "r");
    if (file == NULL) return;
    ramLocation = 'H';
    }
  while (fgets(line, 80, file) != NULL) {
    if (strncasecmp(line, "LcdA: ", 6) == 0) {
      hexToBin(line+6, &q);
      for (i=0; i<12; i++) {
        lcdA[i] = q & 0xf;
        q >>= 4;
        }
      }
    else if (strncasecmp(line, "LcdB: ", 6) == 0) {
      hexToBin(line+6, &q);
      for (i=0; i<12; i++) {
        lcdB[i] = q & 0xf;
        q >>= 4;
        }
      }
    else if (strncasecmp(line, "LcdC: ", 6) == 0) {
      hexToBin(line+6, &q);
      for (i=0; i<12; i++) {
        lcdC[i] = q & 0xf;
        q >>= 4;
        }
      }
    else if (strncasecmp(line, "LcdE: ", 6) == 0) {
      hexToBin(line+6, &q);
      lcdE = q * 0xffff;
      }
    else {
      pchar = hexToBin(line, &q);
      addr = q & 0x3ff;
      while (*pchar == ':' || *pchar == ' ') pchar++;
      pchar = hexToBin(pchar, &q);
      WriteRam(addr, q);
      }
    }
  fclose(file);
  }


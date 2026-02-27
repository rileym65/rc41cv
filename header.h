#ifndef _HEADER_H
#define _HEADER_H

#ifdef MAIN
#define LINK
#else
#define LINK extern
#endif

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <string.h>
#include <SmrFramework.h>

using namespace SmrFramework;

#include "Nut.h"

#define CREATE_DATE "2025-12-22T09:58:06"

LINK  String home;

extern int Loader(Nut* cpu, const char* filename);
#endif

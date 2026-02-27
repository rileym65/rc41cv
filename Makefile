PROJECT     = rc41
CC          = g++
DEFS        = -Wall -pthread -std=c++11
INCDIR      = -I/usr/include/freetype2
INCS        = 
LIBDIR      = 
LIBS        = -lX11 -lSmrFramework -lSmrAppFramework -lXft
HEADERS     = header.h Nut.h
OBJS = \
	Loader.o\
	MainApplication.o\
	MainWindow.o\
	MainWindow_init.o\
	Nut.o\
	Main.o

$(PROJECT): $(OBJS)
	$(CC) $(DEFS) $(LIBDIR) $(OBJS) $(LIBS) -o $(PROJECT)

.cpp.o:
	$(CC) $(DEFS) $(INCDIR) $(INCS) -c $<

clean:
	-rm $(PROJECT)
	-rm *.o

install:
	cp $(PROJECT) /usr/local/bin
	chmod a+rx /usr/local/bin/$(PROJECT)

Loader.o:               $(HEADERS) Loader.cpp
MainApplication.o:      $(HEADERS) MainApplication.cpp
MainWindow.o:           $(HEADERS) MainWindow.cpp
MainWindow_init.o:      $(HEADERS) MainWindow_init.cpp
Main.o:                 $(HEADERS) Main.cpp
Nut.o:                  $(HEADERS) Nut.cpp

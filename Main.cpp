#define MAIN

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include "header.h"
#include "MainWindow.h"
#include "MainApplication.h"
#include "Nut.h"

int main(int argc,char** argv, char* envp[]) {
  MainWindow*      window;
  Nut*             cpu;
  Environment*     env;

  env = new Environment(envp);
  home = env->Get("home");

  cpu = new Nut();
  cpu->Reset();
  cpu->Power(0xff);
  cpu->RegCf(1);
  cpu->Load();
  Loader(cpu, "hp41.prg");

  application = new MainApplication(cpu);
  application->LoopDelay(1000);
  if (application == NULL) {
    printf("Could not create application object\n");
    exit(1);
    }


  window = new MainWindow(cpu, 330, 620);
  window->Location(200, 200);
  window->BorderWidth(5);
  window->Text("41CV");
  application->AddForm(window);
  ((MainApplication*)application)->Window(window);

  window->Visible(true);

  try {
    application->Run();
    }
  catch (Exception &e) {
    printf("Exception caught: %s\n",e.Message());
    if (e.Sender() != NULL) printf("  Type: %s\n",e.Sender()->Type());
    else printf("Sender is NULL\n");
    fflush(stdout);
    }

  cpu->Save();
  delete(application);
  }

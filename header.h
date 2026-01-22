#pragma once

#include <cmath>
#include <iomanip>
#include <vector>
#include <iostream>
#include <Windows.h>

using namespace std;


void enterBuff();
void jingle();
void Bjingle();
void intro();
void displayChoices(int list[]);
void wall();
void numbers();
void ashton();
void grandpa();
void beetles();
void golf();
void pickleball();
void random();
void hintDisplay1(bool hint1, bool hint2, bool hint3); //numbers
void hintDisplay2(bool hint1, bool hint2, bool hint3); //ashton
void hintDisplay3(bool hint1, bool hint2, bool hint3); //grandpa
void hintDisplay4(bool hint1, bool hint2, bool hint3); //beetles
void hintDisplay5(bool hint1, bool hint2, bool hint3); //golf
void hintDisplay6(bool hint1, bool hint2, bool hint3); //pickleball
void hintDisplay7(bool hint1, bool hint2, bool hint3); //random
void memawPoem();
#ifndef KEYBOARD_H
#define KEYBOARD_H

#include <BleKeyboard.h>

extern BleKeyboard bleKeyboard;

void initKeyboard();
void openNotepad();
void openCMD();
void closeWindow();
void typeText(const char* text);

#endif
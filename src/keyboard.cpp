// // keyboard.cpp
// #include "keyboard.h"
// #include <BleKeyboard.h>
// #include <Arduino.h>

// BleKeyboard bleKeyboard("ESP32 Keyboard");

// void initKeyboard() {
//     bleKeyboard.begin();
// }

// void openNotepad() {
//     bleKeyboard.press(KEY_LEFT_GUI);
//     bleKeyboard.press('r');
//     bleKeyboard.releaseAll();
//     delay(200);
//     bleKeyboard.print("notepad");
//     bleKeyboard.write(KEY_RETURN);
//     delay(500);
// }

// void typeText(const char* text) {
//     bleKeyboard.print(text);  
// }
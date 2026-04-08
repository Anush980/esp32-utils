#ifndef UI_H
#define UI_H

#include <TFT_eSPI.h>

enum Section {
    NONE,
    UP,
    SELECT,
    DOWN
};

extern Section currentSection;

void initUI(TFT_eSPI &tft);
void drawUI(TFT_eSPI &tft);
Section handleTouch(TFT_eSPI &tft, int x, int y);

#endif
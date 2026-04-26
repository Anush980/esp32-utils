#include <Arduino.h>
#include <SPI.h>
#include <Adafruit_GFX.h>
#include <Adafruit_ILI9341.h>
#include "lyrics_display.h"
#include "lyrics.h"

// TFT pins
#define TFT_CS   15
#define TFT_DC   2
#define TFT_RST  4

static Adafruit_ILI9341 tft(TFT_CS, TFT_DC, TFT_RST);

const int textSize = 2;
const int typingDelay = 100;

// 🔥 internal function
void typeLine(const char* line) {
    int charWidth = 6 * textSize;
    int charHeight = 8 * textSize;
    int cursorX = 0;
    int cursorY = 0;

    int16_t x1, y1;
    uint16_t w, h;
    tft.getTextBounds(line, 0, 0, &x1, &y1, &w, &h);

    if (w < tft.width()) {
        cursorX = (tft.width() - w) / 2;
        cursorY = (tft.height() - h) / 2;
    }

    for (int i = 0; line[i] != '\0'; i++) {
        tft.setCursor(cursorX, cursorY);
        tft.print(line[i]);
        cursorX += charWidth;

        if (cursorX + charWidth > tft.width()) {
            cursorX = 0;
            cursorY += charHeight;

            if (cursorY + charHeight > tft.height()) {
                tft.fillScreen(ILI9341_BLACK);
                cursorY = 0;
            }
        }

        delay(typingDelay);
    }
}

void initLyricsDisplay() {
    tft.begin();
    tft.setRotation(1);
    tft.fillScreen(ILI9341_BLACK);
    tft.setTextColor(ILI9341_WHITE);
    tft.setTextSize(textSize);
}

void runLyricsDisplay() {
    static int currentLine = 0;

    if (currentLine < totalLines) {
        tft.fillScreen(ILI9341_BLACK);
        typeLine(lyrics[currentLine]);
        delay(1000);
        currentLine++;
    }
}
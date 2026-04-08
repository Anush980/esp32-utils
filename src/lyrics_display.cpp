// #include <Arduino.h>
// #include <SPI.h>
// #include <Adafruit_GFX.h>
// #include <Adafruit_ILI9341.h>
// #include "lyrics.h" 
// // TFT pins
// #define TFT_CS   15
// #define TFT_DC   2
// #define TFT_RST  4

// Adafruit_ILI9341 tft(TFT_CS, TFT_DC, TFT_RST);

// const int textSize = 2;           // text size
// const int typingDelay = 100;      // ms per character

// // Function to type a line letter by letter
// void typeLine(const char* line) {
//     int charWidth = 6 * textSize;   // approximate char width
//     int charHeight = 8 * textSize;  // approximate char height
//     int cursorX = 0;
//     int cursorY = 0;

//     // Check if the whole line fits horizontally
//     int16_t x1, y1;
//     uint16_t w, h;
//     tft.getTextBounds(line, 0, 0, &x1, &y1, &w, &h);

//     if (w < tft.width()) {
//         cursorX = (tft.width() - w) / 2;        // center horizontally
//         cursorY = (tft.height() - h) / 2;       // center vertically
//     }

//     for (int i = 0; line[i] != '\0'; i++) {
//         tft.setCursor(cursorX, cursorY);
//         tft.print(line[i]);
//         cursorX += charWidth;

//         // Wrap if exceed width
//         if (cursorX + charWidth > tft.width()) {
//             cursorX = 0;
//             cursorY += charHeight;

//             // Clear screen if bottom reached
//             if (cursorY + charHeight > tft.height()) {
//                 tft.fillScreen(ILI9341_BLACK);
//                 cursorY = 0;
//             }
//         }

//         delay(typingDelay);
//     }
// }

// void setup() {
//     Serial.begin(115200);

//     tft.begin();
//     tft.setRotation(1);
//     tft.fillScreen(ILI9341_BLACK);
//     tft.setTextColor(ILI9341_WHITE);
//     tft.setTextSize(textSize);
// }

// void loop() {
//     for (int line = 0; line < totalLines; line++) {
//         tft.fillScreen(ILI9341_BLACK);  // clear for new line
//         typeLine(lyrics[line]);
//         delay(1000);                     // pause between lines
//     }

//     while (1);  // stop after displaying all lines
// }
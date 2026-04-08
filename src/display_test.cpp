#include <TFT_eSPI.h>
#include "display_test.h"

static TFT_eSPI tft = TFT_eSPI();

void runDisplayTest() {
  tft.init();
  tft.setRotation(1);

  tft.fillScreen(TFT_RED);
  delay(1000);

  tft.fillScreen(TFT_GREEN);
  delay(1000);

  tft.fillScreen(TFT_BLUE);
  delay(1000);

  tft.fillScreen(TFT_BLACK);

  tft.setTextColor(TFT_WHITE);
  tft.setTextSize(2);
  tft.setCursor(40, 100);
  tft.println("DISPLAY OK");
}
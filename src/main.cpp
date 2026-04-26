#include "display_test.h"
#include "lyrics_display.h"

void setup() {
    initDisplay();
    initLyricsDisplay();
}

void loop() {
    runDisplayTest();
    runLyricsDisplay();
}
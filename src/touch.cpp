#include "touch.h"

#define T_CS 21
#define T_IRQ 22

static XPT2046_Touchscreen touch(T_CS, T_IRQ);

#define SCREEN_W 320
#define SCREEN_H 240

void initTouch() {
  touch.begin();
  touch.setRotation(1);
}

bool getTouch(int &x, int &y) {
  if (!touch.touched()) return false;

  TS_Point p = touch.getPoint();

  x = map(p.x, 200, 3800, 0, SCREEN_W);
  y = map(p.y, 200, 3800, 0, SCREEN_H);

  return true;
}
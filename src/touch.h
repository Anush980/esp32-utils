#ifndef TOUCH_H
#define TOUCH_H

#include <XPT2046_Touchscreen.h>

void initTouch();
bool getTouch(int &x, int &y);

#endif
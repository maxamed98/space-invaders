#pragma once

#include <raylib.h>

class Gun {

    public:
        Vector2 position = {200 + 700, GetScreenHeight() - 30};
        int width = 100;
        int height = 20;
        int midpoint = (position.x + width) / 2;
        Vector2 getMidpoint();
        int xAxisOffset = 15;
        void calculateChanges();
        void render();

};
#pragma once

#include <raylib.h>

class Monster {

    public:
        ~Monster();
        Texture2D image;
        Vector2 position;
        Rectangle getRectangle();

};
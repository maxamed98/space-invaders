#pragma once

#include <raylib.h>
#include <deque>

class Projectile {

    public:
        Rectangle rectangle;
        int width = 7;
        int height = 15;
        Color color = RED;
        bool hasCollided = false;


};
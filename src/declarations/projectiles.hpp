#pragma once

#include "./projectile.hpp"
#include <deque>

class Projectiles {

    public:
        Projectile projectile;
        std::deque<Projectile> projectilesDeque;
        void addProjectile(Vector2 midpoint, double currentTime);
        void calculateChanges();
        void render();
        int yAxisOffset = 10;
        double lastTime = 0;
        double interval = 0.15;

};
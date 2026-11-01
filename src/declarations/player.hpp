#pragma once

#include "./gun.hpp"


class Player : public Gun {

    public:
        int score = 0;
        int lives = 5;

};
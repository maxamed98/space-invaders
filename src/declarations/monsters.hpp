#pragma once

#include "./monster.hpp"
#include <deque>


class Monsters {

    public:
        Monsters();
        char* monstersArr[5] = {
                                    "./resources/monster-blue.png",
                                    "./resources/monster-green.png",
                                    "./resources/monster-red.png",
                                    "./resources/monster-turquoise.png",
                                    "./resources/monster-yellow.png",
                                };
        Monster monster;
        std::deque<Monster> monsterDeque1;
        std::deque<Monster> monsterDeque2;
        std::deque<Monster> monsterDeque3;
        std::deque<Monster> monsterDeque4;
        std::deque<Monster> monsterDeque5;
        void addMonsters();
        void calculateChanges(double currentTime);
        void render();
        double lastTime = 0;
        double lastTime2 = 0;
        double interval = 0.55;
        double interval2 = 1.65;
        int yAxisOffset = 31;
        void addMonster();
        void reset();


};
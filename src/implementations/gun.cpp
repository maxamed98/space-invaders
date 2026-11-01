#include "../declarations/gun.hpp"

void Gun::calculateChanges() {

    if(IsKeyDown(KEY_LEFT)) {
        position.x -= xAxisOffset;
    }

    if(IsKeyDown(KEY_RIGHT)) {
        position.x += xAxisOffset;
    }

    if(position.x < 200) {
        position.x = 200;
    }

    if(position.x + width > GetScreenWidth()) {
        position.x = GetScreenWidth() - width;
    }

}


void Gun::render() {

    Rectangle rec = {position.x, position.y, width, height};

    DrawRectangleRounded(
                            rec,
                            0.8,
                            6,
                            WHITE
                        );

}


Vector2 Gun::getMidpoint() {

    return {(position.x + width) - (width / 2), position.y};

}
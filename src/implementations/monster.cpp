#include "../declarations/monster.hpp"


Rectangle Monster::getRectangle() {

    Rectangle rec = {
                        position.x,
                        position.y,
                        image.width,
                        image.height
                    };

    return rec;


}

Monster::~Monster() {

    UnloadTexture(image);

}
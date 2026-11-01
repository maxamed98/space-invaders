#include "../declarations/monsters.hpp"


Monsters::Monsters() {

    addMonsters();

}

void Monsters::addMonsters() {

    for(int i = 0; i < 2; i++) {

        monster.image = LoadTexture(monstersArr[0]);
        monster.position.x = 200 + 25 + (190 * 1);
        monster.position.y = 130 - (i * 90);
        monsterDeque1.push_back(monster);

    }

    for(int i = 0; i < 2; i++) {

        monster.image = LoadTexture(monstersArr[1]);
        monster.position.x = 200 + 25 + (190 * 2);
        monster.position.y = 130 - (i * 90);
        monsterDeque2.push_back(monster);
    }

    for(int i = 0; i < 2; i++) {

        monster.image = LoadTexture(monstersArr[2]);
        monster.position.x = 200 + 25 + (190 * 3);
        monster.position.y = 130 - (i * 90);
        monsterDeque3.push_back(monster);
    }

    for(int i = 0; i < 2; i++) {

        monster.image = LoadTexture(monstersArr[3]);
        monster.position.x = 200 + 25 + (190 * 4);
        monster.position.y = 130 - (i * 90);
        monsterDeque4.push_back(monster);
    }

    for(int i = 0; i < 2; i++) {

        monster.image = LoadTexture(monstersArr[4]);
        monster.position.x = 200 + 25 + (190 * 5);
        monster.position.y = 130 - (i * 90);
        monsterDeque5.push_back(monster);
    }


}


void Monsters::addMonster() {

    for(int i = 0; i < 1; i++) {

        monster.image = LoadTexture(monstersArr[0]);
        monster.position.x = 200 + 25 + (190 * 1);
        monster.position.y = 10;
        monsterDeque1.push_back(monster);

    }

    for(int i = 0; i < 1; i++) {

        monster.image = LoadTexture(monstersArr[1]);
        monster.position.x = 200 + 25 + (190 * 2);
        monster.position.y = 10;
        monsterDeque2.push_back(monster);

    }

    for(int i = 0; i < 1; i++) {

        monster.image = LoadTexture(monstersArr[2]);
        monster.position.x = 200 + 25 + (190 * 3);
        monster.position.y = 10;
        monsterDeque3.push_back(monster);

    }

    for(int i = 0; i < 1; i++) {

        monster.image = LoadTexture(monstersArr[3]);
        monster.position.x = 200 + 25 + (190 * 4);
        monster.position.y = 10;
        monsterDeque4.push_back(monster);

    }

    for(int i = 0; i < 1; i++) {

        monster.image = LoadTexture(monstersArr[4]);
        monster.position.x = 200 + 25 + (190 * 5);
        monster.position.y = 10;
        monsterDeque5.push_back(monster);

    }

}



void Monsters::calculateChanges(double currentTime) {

    if(currentTime - lastTime > interval) {

        lastTime = currentTime;

        for(int i = 0; i < monsterDeque1.size(); i++) {

            monsterDeque1[i].position.y += yAxisOffset;
        }

        for(int i = 0; i < monsterDeque2.size(); i++) {

            monsterDeque2[i].position.y += yAxisOffset;
        }

        for(int i = 0; i < monsterDeque3.size(); i++) {

            monsterDeque3[i].position.y += yAxisOffset;
        }

        for(int i = 0; i < monsterDeque4.size(); i++) {

            monsterDeque4[i].position.y += yAxisOffset;
        }

        for(int i = 0; i < monsterDeque5.size(); i++) {

            monsterDeque5[i].position.y += yAxisOffset;
        }

    }

    if(currentTime - lastTime2 > interval2) {

        lastTime2 = currentTime;

        addMonster();
    }

}



void Monsters::render() {
    

    for(int i = 0; i < monsterDeque1.size(); i++) {

        DrawTexture(
                        monsterDeque1[i].image,
                        monsterDeque1[i].position.x,        
                        monsterDeque1[i].position.y,
                        WHITE        
                );


        // DrawRectangle(
        //                 monsterDeque1[i].position.x,
        //                 monsterDeque1[i].position.y,
        //                 monsterDeque1[i].image.width,
        //                 monsterDeque1[i].image.height,
        //                 YELLOW
        //             );


        // DrawText(
        //             TextFormat("%i", i),
        //             monsterDeque1[i].position.x + ((monsterDeque1[i].image.width / 2) - 5),
        //             monsterDeque1[i].position.y + ((monsterDeque1[i].image.height / 2) - 13),
        //             30,
        //             BLACK
        //         );

    }


    for(int i = 0; i < monsterDeque2.size(); i++) {

        DrawTexture(
                        monsterDeque2[i].image,
                        monsterDeque2[i].position.x,        
                        monsterDeque2[i].position.y,
                        WHITE        
                );


        // DrawRectangle(
        //                 monsterDeque2[i].position.x,
        //                 monsterDeque2[i].position.y,
        //                 monsterDeque2[i].image.width,
        //                 monsterDeque2[i].image.height,
        //                 YELLOW
        //             );


        // DrawText(
        //             TextFormat("%i", i),
        //             monsterDeque2[i].position.x + ((monsterDeque2[i].image.width / 2) - 5),
        //             monsterDeque2[i].position.y + ((monsterDeque2[i].image.height / 2) - 13),
        //             30,
        //             BLACK
        //         );

    }

    for(int i = 0; i < monsterDeque3.size(); i++) {

        DrawTexture(
                        monsterDeque3[i].image,
                        monsterDeque3[i].position.x,        
                        monsterDeque3[i].position.y,
                        WHITE        
                );


        // DrawRectangle(
        //                 monsterDeque3[i].position.x,
        //                 monsterDeque3[i].position.y,
        //                 monsterDeque3[i].image.width,
        //                 monsterDeque3[i].image.height,
        //                 YELLOW
        //             );


        // DrawText(
        //             TextFormat("%i", i),
        //             monsterDeque3[i].position.x + ((monsterDeque3[i].image.width / 2) - 5),
        //             monsterDeque3[i].position.y + ((monsterDeque3[i].image.height / 2) - 13),
        //             30,
        //             BLACK
        //         );

    }

    for(int i = 0; i < monsterDeque4.size(); i++) {

        DrawTexture(
                        monsterDeque4[i].image,
                        monsterDeque4[i].position.x,        
                        monsterDeque4[i].position.y,
                        WHITE        
                );


        // DrawRectangle(
        //                 monsterDeque4[i].position.x,
        //                 monsterDeque4[i].position.y,
        //                 monsterDeque4[i].image.width,
        //                 monsterDeque4[i].image.height,
        //                 YELLOW
        //             );


        // DrawText(
        //             TextFormat("%i", i),
        //             monsterDeque4[i].position.x + ((monsterDeque4[i].image.width / 2) - 5),
        //             monsterDeque4[i].position.y + ((monsterDeque4[i].image.height / 2) - 13),
        //             30,
        //             BLACK
        //         );

    }

    for(int i = 0; i < monsterDeque5.size(); i++) {

        DrawTexture(
                        monsterDeque5[i].image,
                        monsterDeque5[i].position.x,        
                        monsterDeque5[i].position.y,
                        WHITE        
                );


        // DrawRectangle(
        //                 monsterDeque5[i].position.x,
        //                 monsterDeque5[i].position.y,
        //                 monsterDeque5[i].image.width,
        //                 monsterDeque5[i].image.height,
        //                 YELLOW
        //             );


        // DrawText(
        //             TextFormat("%i", i),
        //             monsterDeque5[i].position.x + ((monsterDeque5[i].image.width / 2) - 5),
        //             monsterDeque5[i].position.y + ((monsterDeque5[i].image.height / 2) - 13),
        //             30,
        //             BLACK
        //         );

    }


}


void Monsters::reset() {

    monsterDeque1.clear();
    monsterDeque2.clear();
    monsterDeque3.clear();
    monsterDeque4.clear();
    monsterDeque5.clear();

    addMonsters();


}
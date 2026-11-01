#include <raylib.h>

#include "./declarations/player.hpp"
#include "./declarations/projectiles.hpp"
#include "./declarations/monsters.hpp"

int main() 
{
    
    char* current_window = "start";

    Color playButtonColor = DARKGRAY;
    Color aboutButtonColor = DARKGRAY;
    Color backButtonColor = DARKPURPLE;
    Color playAgainButtonColor = DARKGRAY;

    Rectangle playButton = {575, 200, 300, 120};
    Rectangle aboutButton = {575, 400, 300, 120};
    Rectangle backButton = {20, 20, 300, 80};
    Rectangle playAgainButton = {515, 400, 450, 120};

    int screenWidth = 1500;
    int screenHeight = 900;
    
    Color purple = {45, 10, 56, 255};
    
    InitWindow(screenWidth, screenHeight, "Space Invaders");
    SetTargetFPS(60);

    Player player;
    Projectiles projectiles;
    Monsters monsters;
    
    while (!WindowShouldClose()) {
        
        BeginDrawing();


        if(current_window == "start") {
            ClearBackground(LIGHTGRAY);

            if(IsMouseButtonPressed(MOUSE_BUTTON_LEFT)){
                if(CheckCollisionPointRec(GetMousePosition(), playButton)) {
                    current_window = "game";

                }

                if(CheckCollisionPointRec(GetMousePosition(), aboutButton)) {
                    current_window = "about";
                }
            }
            
            if(CheckCollisionPointRec(GetMousePosition(), playButton)) {
                playButtonColor = GRAY;
            }
            else {
                playButtonColor = DARKGRAY;
            }

            

            if(CheckCollisionPointRec(GetMousePosition(), aboutButton)) {
                aboutButtonColor = GRAY;
            }
            else {
                aboutButtonColor = DARKGRAY;
            }

            DrawRectangleRounded(playButton, 1, 0, playButtonColor);
            DrawText("PLAY", 670, 245, 40, BLACK);

            DrawRectangleRounded(aboutButton, 1, 0, aboutButtonColor);
            DrawText("ABOUT", 660, 445, 40, BLACK);

            DrawText("Space Invaders", 485, 50, 60, BLACK);


        }


        if(current_window == "about") {

            ClearBackground(LIGHTGRAY);
            
                if(IsMouseButtonPressed(MOUSE_BUTTON_LEFT)){

                if(CheckCollisionPointRec(GetMousePosition(), backButton)) {
                    current_window = "start";

                }

            }

            if(CheckCollisionPointRec(GetMousePosition(), backButton)) {
                backButtonColor = PURPLE;
            }
            else {
                backButtonColor = DARKPURPLE;
            }

            DrawText("Created By Mohamed Dahir.", 550, 400, 30, BLACK);
            DrawText("© MMXXVI", 675, 450, 30, BLACK);

            DrawRectangleRounded(backButton, 1, 0, backButtonColor);
            DrawText("BACK", 115, 45, 40, BLACK);

        }


        if(current_window == "game") {

            ClearBackground(BLACK);
            
            DrawRectangleV({0, 0}, {200, GetScreenHeight()}, purple);

            DrawText("SCORE", 27, 215, 45, WHITE);
            DrawText(TextFormat("%i", player.score), 80, 270, 50, WHITE);

            DrawText("LIVES", 30, GetScreenHeight() - 400, 45, WHITE);
            DrawText(TextFormat("%i", player.lives), 80, GetScreenHeight() - 340, 50, WHITE);

            
            player.calculateChanges();
            projectiles.calculateChanges();
            monsters.calculateChanges(GetTime());

            if(IsKeyDown(KEY_UP)){
                projectiles.addProjectile(player.getMidpoint(), GetTime());
            }



            for(int i = 0; i < projectiles.projectilesDeque.size(); i++) {

                for(int a = 0; a < monsters.monsterDeque1.size(); a++) {

                    if(CheckCollisionRecs(projectiles.projectilesDeque[i].rectangle, monsters.monsterDeque1[a].getRectangle()) &&
                            projectiles.projectilesDeque[i].hasCollided == false
                    ) {
                        player.score++;
                        projectiles.projectilesDeque[i].hasCollided = true;
                        monsters.monsterDeque1.pop_front();
                        break;
                    }
                }

                for(int a = 0; a < monsters.monsterDeque2.size(); a++) {

                    if(CheckCollisionRecs(projectiles.projectilesDeque[i].rectangle, monsters.monsterDeque2[a].getRectangle()) &&
                            projectiles.projectilesDeque[i].hasCollided == false
                    ) {
                        player.score++;
                        projectiles.projectilesDeque[i].hasCollided = true;
                        monsters.monsterDeque2.pop_front();
                        break;
                    }
                }

                for(int a = 0; a < monsters.monsterDeque3.size(); a++) {

                    if(CheckCollisionRecs(projectiles.projectilesDeque[i].rectangle, monsters.monsterDeque3[a].getRectangle()) &&
                            projectiles.projectilesDeque[i].hasCollided == false
                    ) {
                        player.score++;
                        projectiles.projectilesDeque[i].hasCollided = true;
                        monsters.monsterDeque3.pop_front();
                        break;
                    }
                }

                for(int a = 0; a < monsters.monsterDeque4.size(); a++) {

                    if(CheckCollisionRecs(projectiles.projectilesDeque[i].rectangle, monsters.monsterDeque4[a].getRectangle()) &&
                            projectiles.projectilesDeque[i].hasCollided == false
                    ) {
                        player.score++;
                        projectiles.projectilesDeque[i].hasCollided = true;
                        monsters.monsterDeque4.pop_front();
                        break;
                    }
                }

                for(int a = 0; a < monsters.monsterDeque5.size(); a++) {

                    if(CheckCollisionRecs(projectiles.projectilesDeque[i].rectangle, monsters.monsterDeque5[a].getRectangle()) &&
                            projectiles.projectilesDeque[i].hasCollided == false
                    ) {
                        player.score++;
                        projectiles.projectilesDeque[i].hasCollided = true;
                        monsters.monsterDeque5.pop_front();
                        break;
                    }
                }

            }

            
            for(int i = 0; i < projectiles.projectilesDeque.size(); i++) {
                if(projectiles.projectilesDeque[i].rectangle.y < 0) {
                        projectiles.projectilesDeque.pop_front();
                    }
            }


            for(int i = 0; i < monsters.monsterDeque1.size(); i++) {
                if(monsters.monsterDeque1[i].position.y + monsters.monsterDeque1[i].image.height > GetScreenHeight()) {
                    monsters.monsterDeque1.pop_front();
                    player.lives--;
                }
            }

            for(int i = 0; i < monsters.monsterDeque2.size(); i++) {
                if(monsters.monsterDeque2[i].position.y + monsters.monsterDeque2[i].image.height > GetScreenHeight()) {
                    monsters.monsterDeque2.pop_front();
                    player.lives--;
                }
            }

            for(int i = 0; i < monsters.monsterDeque3.size(); i++) {
                if(monsters.monsterDeque3[i].position.y + monsters.monsterDeque3[i].image.height > GetScreenHeight()) {
                    monsters.monsterDeque3.pop_front();
                    player.lives--;
                }
            }

            for(int i = 0; i < monsters.monsterDeque4.size(); i++) {
                if(monsters.monsterDeque4[i].position.y + monsters.monsterDeque4[i].image.height > GetScreenHeight()) {
                    monsters.monsterDeque4.pop_front();
                    player.lives--;
                }
            }

            for(int i = 0; i < monsters.monsterDeque5.size(); i++) {
                if(monsters.monsterDeque5[i].position.y + monsters.monsterDeque5[i].image.height > GetScreenHeight()) {
                    monsters.monsterDeque5.pop_front();
                    player.lives--;
                }
            }
            
            if(player.lives <= 0) {
                current_window = "game_over";
                player.score = 0;
                player.lives = 5;
                monsters.reset();
            }


            player.render();
            projectiles.render();
            monsters.render();


        }


        if(current_window == "game_over") {

            ClearBackground(LIGHTGRAY);

            if(IsMouseButtonPressed(MOUSE_BUTTON_LEFT)){


                if(CheckCollisionPointRec(GetMousePosition(), playAgainButton)) {
                    current_window = "game";
                }

            }
            
                        
            if(CheckCollisionPointRec(GetMousePosition(), playAgainButton)) {
                playAgainButtonColor = GRAY;
            }
            else {
                playAgainButtonColor = DARKGRAY;
            }


            DrawText("Game Over", 550, 245, 75, BLACK);

            DrawRectangleRounded(playAgainButton, 1, 0, playAgainButtonColor);
            DrawText("PLAY AGAIN", 620, 445, 40, BLACK);

        }



        EndDrawing();

    }
    
    CloseWindow();
}
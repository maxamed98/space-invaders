#include "../declarations/projectiles.hpp"


void Projectiles::addProjectile(Vector2 midpoint, double currentTime) {

    if(currentTime - lastTime > interval) {
        lastTime = currentTime;

        Rectangle rec = {
                            midpoint.x,
                            midpoint.y - projectile.height,
                            projectile.width,
                            projectile.height
                        };

        projectile.rectangle = rec;
    
    
        projectilesDeque.push_back(projectile);

    }

}



void Projectiles::calculateChanges() {


    for(int i = 0; i < projectilesDeque.size(); i++) {

        projectilesDeque[i].rectangle.y -= yAxisOffset;

        // if(projectilesDeque[i].rectangle.y < 0) {
        //     projectilesDeque.pop_front();
        // }

        // if(projectilesDeque[i].hasCollided == true) {
        //     removeProjectile();
        // }

    }

}



void Projectiles::render() {

    for(int i = 0; i < projectilesDeque.size(); i++) {

        if(projectilesDeque[i].hasCollided == false) {

            
            DrawRectangle(
                projectilesDeque[i].rectangle.x,
                projectilesDeque[i].rectangle.y,
                projectilesDeque[i].width,
                projectilesDeque[i].height,
                RED
            );
            
            // DrawText(
            //     TextFormat("%i", i),
            //     projectilesDeque[i].rectangle.x,
            //     projectilesDeque[i].rectangle.y,
            //     65,
            //     WHITE
            // );          
            
        }

    }

}


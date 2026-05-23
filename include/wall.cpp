#include <raylib.h>

class Wall {

    public:
        Vector2 p1;
        Vector2 p2;

        Wall(Vector2 p1, Vector2 p2) {
            this->p1 = p1;
            this->p2 = p2;
        }

        void draw() { DrawLine(p1.x,p1.y,p2.x,p2.y,WHITE); }
};
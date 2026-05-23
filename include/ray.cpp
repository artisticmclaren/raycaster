#include <raylib.h>
#include <raymath.h>

int deg2rad(int deg) { return deg*DEG2RAD; }

class Raycast {

    private:
        int sx;
        int sy;

    public:
        int x;
        int y;
        int raddir;

        Raycast(int x, int y, int raddir) {
            this->x = x;
            this->y = y;

            this->sx = x;
            this->sy = y;

            this->raddir = raddir;
        }

        void stepRay() {
            this->x+=cos(raddir)*10;
            this->y+=sin(raddir)*10;
        }
        
        void draw() {
            DrawLine(sx,sy,x,y,RED);
        }
};
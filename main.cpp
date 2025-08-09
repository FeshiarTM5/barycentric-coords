#include <iostream> 
#include <cmath>

class v{
    public:
    int x, y;
    v(int x, int y): x(x), y(y) {}
};

void init(char* grid, int sizeX, int sizeY){
    for(int i = 0; i < sizeX * sizeY; i++){
        grid[i] = ' ';
    }
    grid[sizeX * sizeY] = '\n';
}

bool check(v A, v B, v C, v P){
    int by = B.y - A.y;
    int bx = B.x - A.x;
    int cy = C.y - A.y;
    int cx = C.x - A.x;
    float w1 = (P.y - A.y) * cx - (P.x - A.x) * cy;
    w1 /= float(by * cx - bx * cy);
    float w2 = P.x - A.x - w1 * bx;
    w2 /= float(cx);
    if(w1 + w2 > 1 || w1 < 0 || w2 < 0){
        return false;
    }
    return true;
}

int main(){
    int X = 120;
    int Y = 30;
    char* grid = new char[X * Y + 1];
    init(grid, X, Y);
    for(int i = 0; true; i++){
        v A(rand() % X, rand() % Y);
        v B(rand() % X, rand() % Y);
        v C(rand() % X, rand() % Y);
        for(int y = 0; y < Y; y++){
            for(int x = 0; x < X; x++){
                v P(x, y);
                if(check(A, B, C, P)){
                    grid[y * X + x] = '@';
                }
                else {
                    grid[y * X + x] = ' ';
                }
            }
        }
        std::cout << grid;
        for(int j = 0; j < 200000000; j++) {
            int dummy = j * j;
        }
        //Lazy to do sleep()
    }
    srand(time(0));
    return 0;
}
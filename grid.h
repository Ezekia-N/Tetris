#pragma once
#include <raylib.h>
#include <vector>
#include "couleur.h"

class Grid
{
    public:
        Grid();
        void Initial();
        void Print();
        void Draw();
        int grid[20][10];

    private:
        int li, col;
        int gridSize;
        std::vector<Color> color;
};
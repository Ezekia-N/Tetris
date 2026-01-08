#pragma once
#include <map>
#include <vector>
#include "position.h"
#include "couleur.h"

class Block
{
    public:
        Block();
        void Draw();
        void Update();
        void Move(int li, int col);
        std::vector<Position> GetCellPositions();
        int id;
        std::vector<Color> color;
        std::map<int, std::vector<Position>> cel;
    private:
        int cellsize;
        int Rotation;
        int rowOffset;
        int columnOffset;
};
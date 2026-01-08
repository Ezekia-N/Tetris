#pragma once
#include "grid.h"
#include "blocks.cpp"
#include <vector>

class Game
{    
    public:
        Grid grid;
        LBlock Lblock;

        Game();
        void Draw();
        void Update();
        std::vector<Block> GetAllBlocks();
    private:
        std::vector<Block> blocks;
};

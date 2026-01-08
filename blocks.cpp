#include "block.h"
#include "position.h"

class LBlock : public Block
{
    public:
        LBlock()
        {
            id = 1;
            cel[0] = {Position(0, 2), Position(1,0), Position(1,1), Position(1,2)};
            cel[1] = {Position(0, 1), Position(1,1), Position(2,1), Position(2,2)};
            cel[2] = {Position(1, 0), Position(1,1), Position(1,2), Position(2,0)};
            cel[3] = {Position(0, 0), Position(0,1), Position(1,1), Position(2,1)};
            Move(0, 3);
        }
};

class JBlock : public Block
{
    public:
        JBlock()
        {
            id = 2;
            cel[0] = {Position(0, 0), Position(1,0), Position(1,1), Position(1,2)};
            cel[1] = {Position(0, 1), Position(0,2), Position(1,1), Position(2,1)};
            cel[2] = {Position(1, 0), Position(1,1), Position(1,2), Position(2,2)};
            cel[3] = {Position(0, 1), Position(1,1), Position(2,0), Position(2,1)};
            Move(0, 3);
        }
};

class IBlock : public Block
{
    public:
        IBlock()
        {
            id = 3;
            cel[0] = {Position(1, 0), Position(1,1), Position(1,2), Position(1,3)};
            cel[1] = {Position(0, 2), Position(1,2), Position(2,2), Position(3,2)};
            cel[2] = {Position(2, 0), Position(2,1), Position(2,2), Position(2,3)};
            cel[3] = {Position(0, 1), Position(1,1), Position(2,1), Position(3,1)};
            Move(0, 3);
        }
};

class OBlock : public Block
{
    public:
        OBlock()
        {
            id = 4;
            cel[0] = {Position(0, 0), Position(0,1), Position(1,0), Position(1,1)};
            cel[1] = {Position(0, 0), Position(0,1), Position(1,0), Position(1,1)};
            cel[2] = {Position(0, 0), Position(0,1), Position(1,0), Position(1,1)};
            cel[3] = {Position(0, 0), Position(0,1), Position(1,0), Position(1,1)};
            Move(0, 3);
        }
};

class SBlock : public Block
{
    public:
        SBlock()
        {
            id = 5;
            cel[0] = {Position(0, 1), Position(0,2), Position(1,0), Position(1,1)};
            cel[1] = {Position(0, 1), Position(1,1), Position(1,2), Position(2,2)};
            cel[2] = {Position(1, 1), Position(1,2), Position(2,0), Position(2,1)};
            cel[3] = {Position(0, 0), Position(1,0), Position(1,1), Position(2,1)};
            Move(0, 3);
        }
};

class TBlock : public Block
{
    public:
        TBlock()
        {
            id = 6;
            cel[0] = {Position(0, 1), Position(1,0), Position(1,1), Position(1,2)};
            cel[1] = {Position(0, 1), Position(1,1), Position(1,2), Position(2,1)};
            cel[2] = {Position(1, 0), Position(1,1), Position(1,2), Position(2,1)};
            cel[3] = {Position(0, 1), Position(1,0), Position(1,1), Position(2,1)};
            Move(0, 3);
        }
};

class ZBlock : public Block
{
    public:
        ZBlock()
        {
            id = 7;
            cel[0] = {Position(0, 0), Position(0,1), Position(1,1), Position(1,2)};
            cel[1] = {Position(0, 2), Position(1,1), Position(1,2), Position(2,1)};
            cel[2] = {Position(1, 0), Position(1,1), Position(2,1), Position(2,2)};
            cel[3] = {Position(0, 1), Position(1,0), Position(1,1), Position(2,0)};
            Move(0, 3);
        }
};



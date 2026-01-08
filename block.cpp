#include "block.h"

Block::Block()
{
    cellsize = 30;
    Rotation = 0;
    color = GetColor();
    rowOffset = 0;
    columnOffset = 0;
}

void Block::Draw()
{
    std::vector<Position> tiles = GetCellPositions();
    for(Position i : tiles)
    {
        DrawRectangle(i.column * cellsize + 1, i.row * cellsize + 1, cellsize - 1, cellsize - 1, color[id]);
    }
}

void Block::Update()
{
    if (IsKeyPressed(KEY_UP))
    {
        Rotation++;
        Rotation%=4;
    }
}

void Block::Move(int li, int col)
{   
    rowOffset += li;
    columnOffset += col;
}

std::vector<Position> Block::GetCellPositions()
{
    std::vector<Position> tiles = cel[Rotation];
    std::vector<Position> movedTiles;
    for (Position item : tiles)
    {
        Position newPos = Position(item.row + rowOffset, item.column + columnOffset);
        movedTiles.push_back(newPos);
    }
    return movedTiles;
}

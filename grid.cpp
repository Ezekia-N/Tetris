#include "grid.h"
#include "raylib.h"
#include <iostream>


Grid::Grid()
{
    li = 20;
    col = 10; 
    gridSize = 30;
    Initial();
    color = GetColor();
}

void Grid::Initial()
{
    for(int i = 0; i < li; i++)
    {
        for(int j = 0; j < col; j++)
        {
            grid[i][j] = 0;
        }
    }
}

void Grid::Print()
{
    for(int i = 0; i < li; i++)
    {
        for(int j = 0; j < col; j++)
        {
            std::cout << grid[i][j] << " ";
        }
        std::cout << std::endl;
    }
}

void Grid::Draw()
{   
    for(int i = 0; i < li; i++)
    {
        for(int j = 0; j < col; j++)
        {
            int cell = grid[i][j];
            DrawRectangle(j*gridSize+2, i*gridSize+2, gridSize-2, gridSize-2, color[cell]);
        }
    }  
}


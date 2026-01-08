#include "game.h"

Game::Game()
{
    grid = Grid();
    blocks = GetAllBlocks();
}

void Game::Draw()
{
    grid.Draw();
    blocks[3].Draw();
}

void Game::Update()
{
    blocks[3].Update();
}

std::vector<Block> Game::GetAllBlocks()
{
    return { LBlock(), JBlock(), IBlock(), OBlock(), SBlock(), ZBlock(), TBlock() };
}

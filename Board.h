#pragma once
#include <vector>
#include <iostream>

enum class IntersectionState
{
	Empty,
	Black,
	White
};

class Board
{
private:
	std::vector<std::vector<IntersectionState>> board;
public:
	Board() = default;
	Board(int boardSize) : board(boardSize, std::vector<IntersectionState>(boardSize, IntersectionState::Empty)) {}

	bool makeMove(int xPos, int yPos, IntersectionState player);
	bool checkWin(IntersectionState targetValue);
	void display() const;
};
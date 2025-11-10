#pragma once
#include "Board.h"

class Game
{
private:
	Board board;
	IntersectionState currentPlayer;

	void display() { board.display(); }

public:
	Game(int boardSize) : board(boardSize), currentPlayer(IntersectionState::Black) {}
	void play();
	void switchPlayer();
};



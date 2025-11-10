
#include "Game.h"
#include <iostream>

void Game::switchPlayer()
{
		currentPlayer = (currentPlayer == IntersectionState::Black) ? IntersectionState::White : IntersectionState::Black;
}

void Game::play()
{
	std::cout << "Game started \n";
	int xPos, yPos;

	//main game loop
	while (true)
	{
		display();
		std::cout << "Player " << static_cast<int>(currentPlayer) << ", enter your move (x y): ";

		//loop until a valid integer is entered
		while (!(std::cin >> xPos >> yPos)) { 
			std::cout << "Invalid input. Please enter two integers: ";
			std::cin.clear();
			std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
		}

		if (board.makeMove(xPos, yPos, currentPlayer))
		{
			if (board.checkWin(currentPlayer))
			{
				display();
				std::cout << "Player " << static_cast<int>(currentPlayer) << " wins!\n";
				break;
			}
			switchPlayer();
		}
		else
		{
			std::cout << "That spot is already occupied or outside the boundaries. Try somehwere else.\n";
		}
	}
}
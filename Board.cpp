#include <iostream>
#include "Board.h"

void Board::display() const
{
    for (const auto& row : board) {
        for (IntersectionState val : row) {
            char symbol = '-';
            switch (val)
            {
            case IntersectionState::Black: symbol = 'X'; break;
            case IntersectionState::White: symbol = 'O'; break;
            }
            std::cout << symbol << " ";
        }
        std::cout << std::endl;
    }
}

bool Board::makeMove(int xPos, int yPos, IntersectionState player)
{
	//returns true if legal move
    if (xPos >= board.size() || xPos < 0) return false;
    if (yPos >= board[0].size() || yPos < 0) return false;
	if (board[xPos][yPos] == IntersectionState::Empty)
	{
		board[xPos][yPos] = player;
		return true;
	}
	return false;
}

bool Board::checkWin(IntersectionState targetValue)
{
        int rows = board.size();
        if (rows == 0) return false;
        int cols = board[0].size();
        if (cols == 0) return false;

        //check horizontal
        for (int i = 0; i < rows; ++i) {
            for (int j = 0; j <= cols - 5; ++j) {
                if (board[i][j] == targetValue &&
                    board[i][j + 1] == targetValue &&
                    board[i][j + 2] == targetValue &&
                    board[i][j + 3] == targetValue &&
                    board[i][j + 4] == targetValue)
                {
                    return true;
                }
            }
        }

        //check vertical
        for (int i = 0; i <= rows - 5; ++i) {
            for (int j = 0; j < cols; ++j) {
                if (board[i][j] == targetValue &&
                    board[i + 1][j] == targetValue &&
                    board[i + 2][j] == targetValue  &&
                    board[i + 3][j] == targetValue &&
                    board[i + 4][j] == targetValue)
                {
                    return true;
                }
            }
        }

        //check diagonal (top-left to bottom-right)
        for (int i = 0; i <= rows - 5; ++i) {
            for (int j = 0; j <= cols - 5; ++j) {
                if (board[i][j] == targetValue &&
                    board[i + 1][j + 1] == targetValue &&
                    board[i + 2][j + 2] == targetValue && 
                    board[i + 3][j + 3] == targetValue&&
                    board[i + 4][j + 4] == targetValue)
                {
                    return true;
                }
            }
        }

        //check diagonal (top-right to bottom-left)
        for (int i = 0; i <= rows - 5; ++i) {
            for (int j = 4; j < cols; ++j) {
                if (board[i][j] == targetValue &&
                    board[i + 1][j - 1] == targetValue &&
                    board[i + 2][j - 2] == targetValue &&
                    board[i + 3][j - 3] == targetValue &&
                    board[i + 4][j - 4] == targetValue)
                {
                    return true;
                }
            }
        }

        return false;
    }
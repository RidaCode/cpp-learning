#include "Random.h"
#include <array>
#include <iomanip>
#include <iostream>

std::array<int, 16> solvedBoard {1, 2,  3,  4,  5,  6,  7,  8,
                                 9, 10, 11, 12, 13, 14, 15, 0};

void printBoard(const std::array<int, 16>& board)
{

    for (size_t i = 0; i < board.size(); i++) {
        if (board[i] == 0) {
            std::cout << "   ";
        }
        else {
            std::cout << std::setw(3) << board[i];
        }

        // 4x4 go new line at the end right side
        if ((i + 1) % 4 == 0)
            std::cout << '\n';
    }
}

bool moveBlank(std::array<int, 16>& board, size_t& empty, char direction)
{
    size_t next {empty};
    switch (direction) {
    case 's':
        if (empty < 4)
            return false;
        next -= 4;
        break;
    case 'w':
        if (empty >= 12)
            return false;
        next += 4;
        break;
    case 'd':
        if (empty % 4 == 0)
            return false;
        --next;
        break;
    case 'a':
        if (empty % 4 == 3)
            return false;
        ++next;
        break;

    default: return false;
    }

    // swap empty the next
    std::swap(board[empty], board[next]);
    empty = next;

    return true;
}

void shuffleBoard(std::array<int, 16>& board, size_t& empty)
{
    std::array directions {'w', 'a', 's', 'd'};

    for (int i = 0; i < 100; ++i) {
        size_t rng {Random::get<size_t>(0, 3)};
        moveBlank(board, empty, directions[rng]);
    }

    if (board == solvedBoard) {
        moveBlank(board, empty, 'w');
    }
}

int main()
{
    // Generate a grid of numbers 4x4 1-15 numbers and 1 empty grid
    std::array<int, 16> board {solvedBoard};
    std::size_t empty {15};
    int moves {0};

    shuffleBoard(board, empty);

    while (board != solvedBoard) {
        std::cout << "Moves: " << moves << '\n' << '\n';

        printBoard(board);

        std::cout << "\nMove WASD or Q to quit:";

        char moveInput {};
        std::cin >> moveInput;

        if (moveInput == 'q')
            return 0;

        if (moveBlank(board, empty, moveInput))
            ++moves;
    }

    // inputs W up, A left, S down, D right, Q quit

    // logic moving numbers

    return 0;
}

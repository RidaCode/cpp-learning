#include <iostream>

constexpr int perfectSquares[] {0, 1, 4, 9};

bool isPerfectSquare(int num)
{
    for (const int square : perfectSquares) {
        if (num == square) {
            return true;
        }
    }

    return false;
}

int main()
{
    for (;;) {
        std::cout << "Enter a single digit integer, or -1 to quit: ";

        int number {};
        std::cin >> number;

        if (!std::cin || number == -1) {
            break;
        }

        if (isPerfectSquare(number)) {
            std::cout << number << " is perfect square\n";
        }
        else {
            std::cout << number << " is not a perfect square\n";
        }
    }

    std::cout << "Bye";
}

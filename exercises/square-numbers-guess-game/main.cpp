#include "Random.h"
#include <algorithm>
#include <iostream>
#include <vector>

int main()
{
    std::cout << "Start where? ";
    int start {};
    std::cin >> start;

    std::cout << "How many ? ";
    int count {};
    std::cin >> count;

    int multiplier {Random::get(2, 4)};
    std::vector<int> numbers {};

    for (int i = 0; i < count; i++) {
        int x {start + i};
        numbers.push_back(x * x * multiplier);
    }

    std::cout << "I generated " << count
              << " square numbers. Do you know what each number "
                 "is after multiplying it by "
              << multiplier << "?\n";

    while (!numbers.empty()) {

        int guess {};
        std::cout << "> ";
        std::cin >> guess;

        auto found {std::ranges::find(numbers, guess)};

        if (found != numbers.end()) {
            numbers.erase(found);
            std::cout << "Nice! " << numbers.size() << "  number(s) left.\n";
        }
        else {
            auto closest {std::ranges::min_element(
                // FIXME: this is v fcked maybe
                numbers, [guess](int a, int b) { return a - guess < b - guess; }
            )};

            std::cout << guess << " is wrong! Try " << *closest
                      << " next time.\n";

            return 0;
        }
    }

    return 0;
}

/* Question #1

Define a std::vector using CTAD and initialize it with the first 5 positive
square numbers (1, 4, 9, 16, and 25). */

#include <iostream>
#include <ranges>
#include <vector>

int main()
{
    std::vector<int> sqaureNums {1 * 1, 4 * 4, 9 * 9, 16 * 16, 25 * 25};

    return 0;
}

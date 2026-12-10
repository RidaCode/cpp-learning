#include <array>
#include <iostream>
int main()
{
    // QUESTION #1
    [[maybe_unused]]
    constexpr std::array<double, 366> tempsPerDay {};

    // QUESTION #2
    constexpr std::array<char, 5> letters {'h', 'e', 'l', 'l', 'o'};

    std::cout << letters[1];
}

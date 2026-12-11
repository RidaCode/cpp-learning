#include <array>
#include <iostream>
int main()
{
    std::array<char, 5> letters {'h', 'e', 'l', 'l', 'o'};

    std::cout << "The length of the letters array: " << letters.size()
              << std::endl;

    std::cout << letters[1] << std::get<1>(letters) << letters.at(1);

    return 0;
}


#include <algorithm>
#include <iostream>
#include <ranges>
#include <string>
int main()
{
    std::cout << "How many names would you like to enter? ";

    int length {};
    std::cin >> length;

    std::string* names {new std::string[length] {}};

    // request user for length times enter names and insert in names
    int idx {};
    while (idx < length) {
        std::cout << "Enter name #" << idx + 1 << ": ";
        std::getline(std::cin >> std::ws, names[idx++]);
    }

    // sort names by alphabitic order
    std::ranges::sort(names, names + length);

    std::cout << '\n' << "Here is your sorted list:\n";

    // print all names
    idx = 0;
    while (idx < length) {
        std::cout << "Name #" << idx + 1 << ": " << names[idx] << '\n';
        idx++;
    }

    delete[] names;
    names = nullptr;
    return 0;
}

/* Question #1

Write a function that takes two parameters: a std::vector and an index. If the
index is out of bounds, print an error. If the index is in bounds, print the
value of the element.
*/

#include <iostream>
#include <vector>

// Write your printElement function here
template <typename T, typename U>
void printElement(const std::vector<T>& container, U idx)
{
    bool outOfBounds {idx >= static_cast<int>(container.size()) || idx < 0};
    if (outOfBounds) {
        std::cout
            << "Not Allowed to access out of bounds element in the Container"
            << std::endl;
    }
    else {
        std::cout << container[static_cast<size_t>(idx)] << std::endl;
    }
}

// void printElement(const auto& container, auto idx)
// {
//     bool outOfBounds {idx >= static_cast<int>(container.size()) || idx < 0};
//     if (outOfBounds) {
//         std::cout
//             << "Not Allowed to access out of bounds element in the Container"
//             << std::endl;
//     }
//     else {
//         std::cout << container[static_cast<size_t>(idx)] << std::endl;
//     }
// }

// The following sample program should compile:
int main()
{
    std::vector v1 {0, 1, 2, 3, 4};
    printElement(v1, 2);
    printElement(v1, 5);

    std::vector v2 {1.1, 2.2, 3.3};
    printElement(v2, 0);
    printElement(v2, -1);

    return 0;
}

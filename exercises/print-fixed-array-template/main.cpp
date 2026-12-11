#include <array>
#include <iostream>

/* When run, it should print:

The array (1, 4, 9, 16) has length 4
The array (h, e, l, l, o) has length 5 */

template <typename T, size_t N>
void printArray(std::array<T, N> arr)
{
    static_assert(N != 0);

    size_t idx {};
    std::cout << "The array (";
    for (T e : arr) {
        std::cout << e;

        if (idx < arr.size() - 1)
            std::cout << ", ";

        idx++;
    }
    std::cout << ") has length ";
    std::cout << arr.size();
    std::cout << std::endl;
}

int main()
{
    constexpr std::array arr1 {1, 4, 9, 16};
    printArray(arr1);

    constexpr std::array arr2 {'h', 'e', 'l', 'l', 'o'};
    printArray(arr2);

    return 0;
}

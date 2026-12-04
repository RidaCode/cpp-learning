#include <iostream>
#include <vector>

// Implement printArray() here
template <typename T>
void printArray(const std::vector<T>& arr)
{

    if (!arr.empty()) {
        for (size_t i = 0; i < arr.size(); i++) {
            std::cout << arr[i];
            if (i < arr.size() && i != arr.size() - 1) {
                std::cout << ' ';
            }
        }
    }
}

int main()
{
    std::vector arr {4, 6, 7, 3, 8, 2, 1, 9};

    // Add your code here
    printArray(arr); // use function template to print array

    return 0;
}

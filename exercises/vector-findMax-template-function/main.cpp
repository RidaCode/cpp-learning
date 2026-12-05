/* Question #5

Write a function template to find the largest value in a std::vector. If the
vector is empty, return the default value for the element type.
*/

#include <iostream>
#include <vector>

template <typename T>
T findMax(const std::vector<T>& arr)
{
    T largestValue {};
    // if (!arr.empty())
    //     largestValue = arr[0];

    for (size_t i = 0; i < arr.size(); i++) {
        if (arr[i] > 0 && arr[i] > largestValue) {
            largestValue = arr[i];
        }

        if (largestValue == 0) {
            largestValue = arr[i];
            continue;
        }

        if (largestValue < arr[i]) {
            largestValue = arr[i];
        }
    }

    return largestValue;
}

int main()
{
    // And print the following result:
    // 92
    // -13
    // 0

    std::vector data1 {84, 92, 76, 81, 56};
    std::cout << findMax(data1) << '\n';

    std::vector data2 {-13.0, -26.7, -105.5, -14.8};
    std::cout << findMax(data2) << '\n';

    std::vector<int> data3 {};
    std::cout << findMax(data3) << '\n';

    return 0;
}

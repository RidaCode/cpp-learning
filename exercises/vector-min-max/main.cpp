#include <cassert>
#include <iostream>
#include <ranges>
#include <utility>
#include <vector>

template <typename T>
std::pair<T, T> getValueMinMaxPair(const std::vector<T>& arr)
{
    assert(!arr.empty() && "Yo wtf its empty sorry");

    T minValue {arr[0]};
    T maxValue {arr[0]};

    for (T num : arr) {
        if (num < minValue) {
            minValue = num;
        }

        if (num > maxValue)
            maxValue = num;
    }

    return {minValue, maxValue};
};

template <typename T>
std::pair<size_t, size_t> getIdxMinMaxPair(const std::vector<T>& arr)
{
    assert(!arr.empty() && "Yo its empty :(");

    size_t minIdx {};
    size_t maxIdx {};

    for (size_t i = 1; i < arr.size(); i++) {
        if (arr[i] < arr[minIdx])
            minIdx = i;

        if (arr[i] > arr[maxIdx])
            maxIdx = i;
    }

    return {minIdx, maxIdx};
}

template <typename T>
void printMinMax(
    const std::vector<T>& arr, const std::pair<int, int>& idxPairMinMax
)
{
    // imeplemention here
    std::cout << "With array (";
    for (T num : arr) {
        std::cout << num << ' ';
    }
    std::cout << ')' << std::endl;

    std::cout << "The min element has index " << idxPairMinMax.first
              << " and value " << arr[static_cast<size_t>(idxPairMinMax.first)]
              << std::endl;

    std::cout << "The max element has index " << idxPairMinMax.second
              << " and value " << arr[static_cast<size_t>(idxPairMinMax.second)]
              << std::endl;
}

std::vector<int> getUserInput()
{
    std::cout << "Enter numbers to add (use -1 to stop):";
    std::string enteredString {};
    std::getline(std::cin, enteredString);
    std::vector<int> enteredNumbers {};

    for (char c : enteredString) {
        if (c == '-') {
            break;
        }

        if (c >= '0' && c <= '9') {
            enteredNumbers.push_back(c - '0');
        }
    }

    return enteredNumbers;
}

int main()
{
    std::vector<int> v1 {getUserInput()};

    std::pair<int, int> idxMinMaxV1 {getIdxMinMaxPair(v1)};
    printMinMax(v1, idxMinMaxV1);

    std::cout << std::endl;

    std::vector<double> v2 {5.5, 2.7, 3.3, 7.6, 1.2, 8.8, 6.6};

    std::pair<int, int> idxMinMaxV2 {getIdxMinMaxPair(v2)};
    printMinMax(v2, idxMinMaxV2);
    //
    return 0;
}

#include <algorithm>
#include <iostream>
#include <utility>
#include <vector>

template <typename T>
std::pair<T, T> getValueMinMaxPair(const std::vector<T>& arr)
{
    std::pair<T, T> valueMinMaxPair(arr[0], arr[0]);

    for (T num : arr) {
        if (num < valueMinMaxPair.first) {
            valueMinMaxPair.first = num;
        }
        else if (num > valueMinMaxPair.second) {
            valueMinMaxPair.second = num;
        }
    }

    return valueMinMaxPair;
};

template <typename T>
std::pair<int, int> getIdxMinMaxPair(
    const std::vector<T>& arr, const std::pair<T, T>& valuePairMinMax
)
{
    std::pair<int, int> idxPairMinMax {};
    bool minFound {};
    bool maxFound {};

    for (size_t i = 0; i < arr.size(); i++) {
        if (arr[i] != valuePairMinMax.first && !minFound) {
            ++idxPairMinMax.first;
        }
        else if (arr[i] == valuePairMinMax.first) {
            minFound = true;
        }

        if (arr[i] != valuePairMinMax.second && !maxFound) {
            ++idxPairMinMax.second;
        }
        else if (arr[i] == valuePairMinMax.second) {
            maxFound = true;
        }
    }

    return idxPairMinMax;
}

template <typename T>
void printMinMax(
    const std::vector<T>& arr, const std::pair<T, T>& valuePairMinMax,
    std::pair<int, int> idxPairMinMax
)
{
    // imeplemention here
    std::cout << "With array (";
    for (T num : arr) {
        std::cout << num << ' ';
    }
    std::cout << ')' << std::endl;

    std::cout << "The min element has index " << idxPairMinMax.first
              << " and value " << valuePairMinMax.first << std::endl;

    std::cout << "The max element has index " << idxPairMinMax.second
              << " and value " << valuePairMinMax.second << std::endl;
}

int main()
{
    std::vector<int> v1 {3, 8, 2, 5, 7, 8, 3};

    std::pair<int, int> valueMinMaxV1 {getValueMinMaxPair(v1)};
    std::pair<int, int> idxMinMaxV1 {getIdxMinMaxPair(v1, valueMinMaxV1)};
    printMinMax(v1, valueMinMaxV1, idxMinMaxV1);

    std::cout << std::endl;

    std::vector<double> v2 {5.5, 2.7, 3.3, 7.6, 1.2, 8.8, 6.6};

    std::pair<double, double> valueMinMaxV2 {getValueMinMaxPair(v2)};
    std::pair<int, int> idxMinMaxV2 {getIdxMinMaxPair(v2, valueMinMaxV2)};
    printMinMax(v2, valueMinMaxV2, idxMinMaxV2);
    //
    return 0;
}

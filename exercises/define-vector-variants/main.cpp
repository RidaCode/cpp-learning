#include <string_view>
#include <vector>
int main()
{
    std::vector<int> evenNums {2, 4, 6, 8, 10, 12};

    const std::vector<double> doublesArr {1.2, 3.4, 5.6, 7.8};

    const std::vector<std::string_view> namesArr {
        "Alex", "Brad", "Charles", "Dave"
    };

    std::vector<int> singleElementArr {12};

    std::vector<int> twelveElementsArr(12);

    return 0;
}

#include <iostream>
#include <vector>

void pushPrint(std::vector<int>& arr, int x)
{
    arr.emplace_back(x);
    std::cout << "Push " << x << " (Stack:";

    for (int num : arr) {
        std::cout << ' ';
        std::cout << num;
    }

    std::cout << ')' << std::endl;
};

void popPrint(std::vector<int>& arr)
{
    arr.pop_back();
    std::cout << "Pop   " << " (Stack:";

    for (int num : arr) {
        std::cout << ' ';
        std::cout << num;
    }

    if (arr.empty())
        std::cout << "empty";

    std::cout << ')' << std::endl;
};

int main()
{
    std::vector<int> numArr {};
    numArr.reserve(4);

    std::cout << "       (Stack: empty)" << std::endl;
    pushPrint(numArr, 1);
    pushPrint(numArr, 2);
    pushPrint(numArr, 3);
    popPrint(numArr);
    pushPrint(numArr, 4);
    popPrint(numArr);
    popPrint(numArr);
    popPrint(numArr);

    return 0;
}

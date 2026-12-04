/* Question #4

Using a std::vector, write a program that asks the user to enter 3 integral
values. Print the sum and product of those values.

The output should match the following: */

// Enter 3 integers : 3 4 5 The sum is : 12 The product is : 60
#include <functional>
#include <iostream>
#include <numeric>
#include <vector>
int main()
{

    std::cout << "Enter 3 integers : ";

    std::vector<int> enteredNums(3);
    std::cin >> enteredNums[0];
    std::cin >> enteredNums[1];
    std::cin >> enteredNums[2];

    int sumNums {enteredNums[0] + enteredNums[1] + enteredNums[2]};

    std::cout << "The sum is : " << sumNums << std::endl;

    int productNums {enteredNums[0] * enteredNums[1] * enteredNums[2]};
    std::cout << "The product is : " << productNums;

    return 0;
}

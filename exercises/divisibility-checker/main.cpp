/* For every number, print all the divisors from the second vector that divide
it evenly.
 * Expected output:
10: 2 5
15: 3 5
20: 2 5
25: 5
30: 2 3 5
Requirements:
- Use nested for loops.
- Do not hardcode any vector sizes or values in your logic.
- Changing either vector should not require changing the loop logic.
NOTE: I actually did this intruction as well by nature
- Don't worry about trailing whitespace*/

#include <iostream>
#include <vector>
int main()
{
    std::vector<int> numbers {10, 15, 20, 25, 30};
    std::vector<int> divisors {2, 3, 5};

    for (size_t numIdx = 0; numIdx < numbers.size(); numIdx++) {
        bool foundDivisor {false};
        std::cout << numbers[numIdx] << ": ";

        for (size_t divIdx = 0; divIdx < divisors.size(); divIdx++) {
            if (numbers[numIdx] % divisors[divIdx] == 0) {
                if (foundDivisor)
                    std::cout << ' ';

                std::cout << divisors[divIdx];
                foundDivisor = true;
            }
        }

        std::cout << std::endl;
    }

    return 0;
}

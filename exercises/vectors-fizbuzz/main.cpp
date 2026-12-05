
/* Question #6

In the quiz for lesson 8.10 -- For statements, we implemented a game called
FizzBuzz for the numbers three, five, and seven.

In this quiz, implement the game as follows:


Numbers not divisible by any of the above should
just print the number.

Use a std::vector to hold the divisors, and another
std::vector to hold the words (as type std::string_view).

Produce output for 150 numbers.
*/

#include <cassert>
#include <iostream>
#include <string>
#include <vector>
int main()
{
    std::vector<std::string> fizzWordsArr {"fizz", "buzz", "pop", "bang",
                                           "jazz", "pow",  "boom"};

    std::vector<int> divisibleByArr {3, 5, 7, 11, 13, 17, 19};

    // If the arrays do not
    // have the same length, the program should assert.
    assert(fizzWordsArr.size() == divisibleByArr.size());

    /* Numbers divisible by only 3 should print “fizz”.
    Numbers divisible by only 5 should print “buzz”.
    Numbers divisible by only 7 should print “pop”.
    Numbers divisible by only 11 should print “bang”.
    Numbers divisible by only 13 should print “jazz”.
    Numbers divisible by only 17 should print “pow”.
    Numbers divisible by only 19 should print “boom”.

    Numbers divisible by more than one of the above should print each of the
    words associated with its divisors. */

    size_t maxCount {150};
    for (size_t i = 1; i <= maxCount; i++) {
        bool found {false};
        for (size_t x = 0; x < divisibleByArr.size(); x++) {
            if (static_cast<int>(i) % divisibleByArr[x] == 0) {
                std::cout << fizzWordsArr[x];
                found = true;
            }
        }

        if (!found) {
            std::cout << i;
        }

        std::cout << std::endl;
    }

    return 0;
}

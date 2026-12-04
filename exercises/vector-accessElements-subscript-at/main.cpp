/* Question #1

Initialize a std::vector with the following values: ‘h’, ‘e’, ‘l’, ‘l’, ‘o’.
Then print the length of the array (use std::size()). Finally, print the value
of the element with index 1 using the subscript operator and the at() member
function.

The program should output the following:

The array has 5 elements.
ee */

#include <iostream>
#include <vector>
int main()
{
    std::vector charsArr {'h', 'e', 'l', 'l', 'o'};

    std::cout << "The array has " << charsArr.size() << " elements.\n";
    std::cout << charsArr[1];
    std::cout << charsArr.at(1);

    return 0;
}

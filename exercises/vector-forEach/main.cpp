/* Question #1

Define a std::vector with the following names: “Alex”, “Betty”, “Caroline”,
“Dave”, “Emily”, “Fred”, “Greg”, and “Holly”. Ask the user to enter a name. Use
a range-based for loop to see if the name the user entered is in the array.

Sample output:

Enter a name: Betty
Betty was found.
Enter a name: Megatron
Megatron was not found.
Hint: Use std::string to hold the string the user inputs.
Hint: std::string_view is cheap to copy. */

#include <iostream>
#include <string_view>
#include <vector>

template <typename T, typename U>
bool isValueInArray(std::vector<T> arr, U value)
{
    // bool found {};
    for (const auto& element : arr) {
        if (value == element) {
            return true;
        }
    }

    return false;
}

int main()
{
    std::vector<std::string_view> namesArr {"Alex", "Betty", "Caroline",
                                            "Dave", "Emily", "Fred",
                                            "Greg", "Holly"};

    std::cout << "Enter a name: ";
    std::string enteredName {};
    std::cin >> enteredName;

    std::cout << enteredName;

    if (isValueInArray(namesArr, enteredName)) {
        std::cout << " was found.";
    }
    else {
        std::cout << " was not found.";
    }

    return 0;
}

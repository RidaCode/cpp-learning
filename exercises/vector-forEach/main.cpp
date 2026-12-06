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
int main()
{
    std::vector<std::string_view> namesArr {"Alex", "Betty", "Caroline",
                                            "Dave", "Emily", "Fred",
                                            "Greg", "Holly"};

    std::cout << "Enter a name: ";
    std::string enteredName {};
    std::cin >> enteredName;

    bool found {};
    std::cout << enteredName;

    for (const auto& name : namesArr) {
        if (enteredName == name) {
            std::cout << " was found.";
            found = true;
            break;
        }
    }

    if (!found)
        std::cout << " was not found.";

    return 0;
}

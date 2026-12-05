/* Imagine you're developing an inventory system for a game. You have two
vectors: items that a player needs and items that the player owns.

For every required item, determine whether the player owns it. */

/* Expected output
Sword: Available
Shield: Missing
Potion: Available
Bow: Missing
Helmet: Available */

/* Requirements
- Use nested loops.
- Do not use standard library search algorithms.
- Do not hardcode vector sizes or item names in your logic.
- Print exactly one result per required item.
- Duplicate items in the inventory must not cause duplicate output.
- Your solution must work even if the inventory is empty. */

#include <iostream>
#include <string>
#include <vector>

int main()
{
    std::vector<std::string> required {
        "Sword", "Shield", "Potion", "Bow", "Helmet"
    };

    std::vector<std::string> inventory {
        "Potion", "Sword", "Armor", "Potion", "Helmet"
    };

    // Your implementation here.
    for (size_t reqIdx = 0; reqIdx < required.size(); reqIdx++) {
        bool isAvailable {false};

        std::cout << required[reqIdx] << ": ";
        for (size_t invIdx = 0; invIdx < inventory.size(); invIdx++) {
            if (required[reqIdx] == inventory[invIdx]) {
                std::cout << "Available";
                isAvailable = true;
                break;
            }
        }

        if (!isAvailable)
            std::cout << "Missing";

        std::cout << std::endl;
    }

    return 0;
}

#include "Random.h"
#include <array>
#include <iostream>
#include <map>
#include <ranges>
#include <string>
#include <string_view>

std::string getShopperName()
{
    std::string enteredName {};
    std::cin >> enteredName;
    // NOTE: validate input EOF?
    return enteredName;
}

int getRandomGoldQty()
{
    return Random::get(80, 120);
}

struct Item {
    std::string name {};
    int cost {};

    bool operator<(const Item& obj) const
    {
        return this->name < obj.name;
    }
};

struct Shopper {
    std::map<Item, int> inventory {};
    std::string name {""};
    int goldBalance {};
};

void welcomeShopper(const Shopper& shopper)
{
    // Hello, Alex, you have 85 gold.
    std::cout << "Hello, " << shopper.name << ", you have "
              << shopper.goldBalance << " gold.\n";
}

void displayShopItems(const std::array<Item, 4>& shopItems)
{
    std::cout << std::endl;
    std::cout << "Here is our selection for today: \n";
    for (const auto& [idx, item] : std::views::enumerate(shopItems)) {
        std::cout << idx << ") " << item.name << " costs " << item.cost << '\n';
    }
}

size_t requestItemToBuy(bool& hasQuit, size_t shopItemsLength)
{

    std::cout
        << "Enter the number of the potion you'd like to buy, or 'q' to quit: ";
    char enteredOption {};
    std::cin >> enteredOption;

    if (enteredOption == 'q') {
        hasQuit = true;
        return 0;
    }

    if (enteredOption < '0' || enteredOption > '9')
        return requestItemToBuy(hasQuit, shopItemsLength);

    size_t index {static_cast<size_t>(enteredOption - '0')};

    if (index >= shopItemsLength)
        return requestItemToBuy(hasQuit, shopItemsLength);

    std::cout << std::endl;

    return index;
}

// 2x potion of speed
// 1x potion of invisibility
// You escaped with 11 gold remaining.
void displayShopperDetails(const Shopper& shopper)
{
    for (const auto& item : shopper.inventory) {
        std::cout << item.second << "x " << "potion of " << item.first.name
                  << std::endl;
    }

    std::cout << "You have escaped with " << shopper.goldBalance
              << " gold remaining.\n";
};

int main()
{
    std::cout << "Welcome to Roscoe's potion emporium!" << std::endl;
    std::cout << "Enter your name: ";

    // NOTE: should validate input inside getShopperName handle EOF ect..
    std::string shopperName {getShopperName()};

    std::cout << std::endl;

    int randomGold {getRandomGoldQty()};

    // Hello, Alex, you have 85 gold.
    Shopper shopper {{}, shopperName, randomGold};
    welcomeShopper(shopper);

    std::array<Item, 4> shopItems {
        {{"healing", 20}, {"mana", 30}, {"speed", 12}, {"invisibility", 50}}
    };

    // NOTE: this bool should check 'q' input every iteration
    bool hasQuit {false};
    while (!hasQuit) {
        displayShopItems(shopItems);

        // NOTE: should validate input inside requestItemToBuy
        size_t selectedItem {requestItemToBuy(hasQuit, shopItems.size())};

        if (hasQuit)
            continue;

        if (shopper.goldBalance < shopItems[selectedItem].cost) {
            std::cout << "You can not afford that." << std::endl;
            continue;
        }

        shopper.goldBalance -= shopItems[selectedItem].cost;
        // shopper.inventory.push_back(shopItems[selectedItem]);
        shopper.inventory[shopItems[selectedItem]] += 1;

        // You purchased a potion of speed.  You have 23 gold left.
        std::cout << "You purchased a potion " << shopItems[selectedItem].name
                  << ". You have " << shopper.goldBalance << " gold left.\n";
    }

    std::cout << std::endl;
    std::cout << "Your inventory contains" << std::endl;

    displayShopperDetails(shopper);

    std::cout << "Thanks for shopping at Roscoe's potion emporium!";

    return 0;
}

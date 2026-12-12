#include <array>
#include <iostream>

struct Item {
    std::string_view name {};
    int gold {};
};

template <typename T, size_t N>
void printItemCosts(const std::array<T, N>& arr)
{
    for (const auto& item : arr) {
        std::cout << "A " << item.name << " costs " << item.gold << " gold.\n";
    }
}

int main()
{
    [[maybe_unused]]
    constexpr std::array<Item, 4> items {
        {{"sword", 5}, {"dagger", 3}, {"clue", 2}, {"spear", 7}}
    };

    printItemCosts(items);

    return 0;
}

/* A sword costs 5 gold.
A dagger costs 3 gold.
A club costs 2 gold.
A spear costs 7 gold. */

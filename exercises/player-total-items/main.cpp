#include <cassert>
#include <iostream>
#include <vector>
namespace Items {
enum Type { health_potion, torch, arrow, maxCount };
};

struct Player {
    int healthPotsCount {1};
    int torchesCount {5};
    int arrowsCount {10};
};

int main()
{
    Player player;
    std::vector<int> playerTotalItems {
        player.healthPotsCount, player.torchesCount, player.arrowsCount
    };

    assert(playerTotalItems.size() == Items::maxCount);

    const int totalItems {
        player.arrowsCount + player.healthPotsCount + player.torchesCount
    };

    std::cout << "You have " << player.healthPotsCount << " health potion"
              << std::endl;
    std::cout << "You have " << player.torchesCount << " torches" << std::endl;
    std::cout << "You have " << player.arrowsCount << " arrows" << std::endl;
    std::cout << "You have " << totalItems << " total items" << std::endl;

    return 0;
}

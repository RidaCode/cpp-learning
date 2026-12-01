#include "Player.h"
#include "Weapon.h"

int main()
{
    // Step #9: Separate class definitions and implementations.
    // Preserve friendship permissions across multiple files.
    // Resolve header dependencies using forward declarations.

    Player player {"Knight", 10};
    Weapon sword {"Sword", 25};

    player.attack(sword);
    sword.inspectOwner(player);

    // Expected output:
    // Knight attacks with Sword for 35 damage!
    // Owner: Knight
    // Base damage: 10

    return 0;
}

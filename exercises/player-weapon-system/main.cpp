int main()
{
    // Step #1: Implement the Weapon and Player classes.
    // Keep all data members private.
    // Do not use getters, setters, or friendship.
    // Attempt to compile and examine the access errors.

    Player player {"Knight", 10};
    Weapon sword {"Sword", 25};

    player.attack(sword);

    // Expected output:
    // Knight attacks with Sword for 35 damage!

    return 0;
}

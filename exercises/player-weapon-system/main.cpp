#include <iostream>
#include <string>

class Player;

class Weapon {
  public:
    Weapon(std::string name, int damage) :
        m_name {name},
        m_damage {damage}
    {
    }

    void inspectOwner(const Player& player);

    friend class Player;

  private:
    std::string m_name {};
    int m_damage {};
};

class Player {
  public:
    Player(std::string name, int baseDamage) :
        m_name {name},
        m_baseDamage {baseDamage}
    {
    }

    void attack(const Weapon& weapon)
    {
        // Knight attacks with Sword for 35 damage!
        std::cout << m_name << " attack with " << weapon.m_name << " for "
                  << m_baseDamage + weapon.m_damage << " damage!" << std::endl;
    }

    friend void Weapon::inspectOwner(const Player& player);

  private:
    std::string m_name {};
    int m_baseDamage {};
};

void Weapon::inspectOwner(const Player& player)
{
    std::cout << "Owner: " << player.m_name << std::endl;
    std::cout << "Base damge: " << player.m_baseDamage << std::endl;
}

int main()
{
    // Step #5: Restrict friendship to a specific member function.
    // Only Weapon::inspectOwner() should have access
    // to Player's private members.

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

#include <iostream>
#include <string>

class Weapon {
  public:
    Weapon(std::string name, int damage) :
        m_name {name},
        m_damage {damage}
    {
    }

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

  private:
    std::string m_name {};
    int m_baseDamage {};
};

int main()
{
    // Step #2: Establish friendship between Player and Weapon.
    // Allow Player to access Weapon's private members
    // without exposing them publicly.

    Player player {"Knight", 10};
    Weapon sword {"Sword", 25};

    player.attack(sword);

    // Expected output:
    // Knight attacks with Sword for 35 damage!

    return 0;
}

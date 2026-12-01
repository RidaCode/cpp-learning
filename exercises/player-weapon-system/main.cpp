#include <iostream>
#include <string>

class Weapon {
  public:
    Weapon(std::string name, int damage) :
        m_name {name},
        m_damage {damage}
    {
    }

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

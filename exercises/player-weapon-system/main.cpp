#include <iostream>
#include <string>

class Weapon;

class GameMaster {
  public:
    void inspectWeapon(const Weapon& weapon);

  private:
};

class Player {
  public:
    Player(std::string name, int baseDamage) :
        m_name {name},
        m_baseDamage {baseDamage}
    {
    }

    void attack(const Weapon& weapon);

    friend class Weapon;
    friend class GameMaster;

  private:
    std::string m_name {};
    int m_baseDamage {};
};

class Weapon {
  public:
    Weapon(std::string name, int damage) :
        m_name {name},
        m_damage {damage}
    {
    }

    void inspectOwner(const Player& player);

    friend void Player::attack(const Weapon& weapon);

  private:
    std::string m_name {};
    int m_damage {};
};

void GameMaster::inspectWeapon(const Weapon& weapon)
{
    std::cout << "Weapon: " << weapon.m_name << std::endl;
    std::cout << "Weapon damage: " << weapon.m_damage << std::endl;
}

void Player::attack(const Weapon& weapon)
{
    // Knight attacks with Sword for 35 damage!
    std::cout << m_name << " attack with " << weapon.m_name << " for "
              << m_baseDamage + weapon.m_damage << " damage!" << std::endl;
}

void Weapon::inspectOwner(const Player& player)
{
    std::cout << "Owner: " << player.m_name << std::endl;
    std::cout << "Base damge: " << player.m_baseDamage << std::endl;
}

int main()
{
    // Step #7: Investigate whether friendship is transitive.
    // GameMaster is a friend of Player.
    // Player::attack() is a friend of Weapon.

    Player player {"Knight", 10};
    Weapon sword {"Sword", 25};
    GameMaster gm {};

    player.attack(sword);
    sword.inspectOwner(player);
    gm.inspectWeapon(sword);

    // Intended output:
    // Knight attacks with Sword for 35 damage!
    // Owner: Knight
    // Base damage: 10
    // Weapon: Sword
    // Weapon damage: 25

    return 0;
}

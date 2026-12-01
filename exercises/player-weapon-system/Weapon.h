#pragma once
#include "Player.h"
#include <string>

class Weapon {
  public:
    Weapon(std::string name, int damage);

    void inspectOwner(const Player& player);

    friend void Player::attack(const Weapon& weapon);

  private:
    std::string m_name {};
    int m_damage {};
};

#pragma once
#include <string>

class Weapon;
class Player {
  public:
    Player(std::string name, int baseDamage);

    void attack(const Weapon& weapon);

    friend class Weapon;

  private:
    std::string m_name {};
    int m_baseDamage {};
};

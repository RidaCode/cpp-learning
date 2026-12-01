#include "Player.h"
#include "Weapon.h"
#include <iostream>

Player::Player(std::string name, int baseDamage) :
    m_name {name},
    m_baseDamage {baseDamage}
{
}

void Player::attack(const Weapon& weapon)
{
    // Knight attacks with Sword for 35 damage!
    std::cout << m_name << " attack with " << weapon.m_name << " for "
              << m_baseDamage + weapon.m_damage << " damage!" << std::endl;
}

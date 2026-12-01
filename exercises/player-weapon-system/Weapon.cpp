#include "Weapon.h"
#include <iostream>

Weapon::Weapon(std::string name, int damage) :
    m_name {name},
    m_damage {damage}
{
}

void Weapon::inspectOwner(const Player& player)
{
    std::cout << "Owner: " << player.m_name << std::endl;
    std::cout << "Base damage: " << player.m_baseDamage << std::endl;
}

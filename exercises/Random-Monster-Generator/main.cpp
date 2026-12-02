/* h) Now we’ll randomize our generated monster. Grab the “Random.h” code
 * from 8.15 -- Global random numbers (Random.h) and save it as Random.h.
 * Then use Random::get() to generate a random monster type, random name, random
 * roar, and random hit points (between 1 and 100).
 */

#include "Random.h"
#include <iostream>
#include <string>

class Monster {

  public:
    enum Type {
        invalid,
        dragon,
        goblin,
        ogre,
        orc,
        skeleton,
        troll,
        vampire,
        zombie,
        maxMonsterTypes
    };

    Monster(
        Type type, std::string_view name, std::string_view roar, int hitPoints
    ) :
        m_type {type},
        m_name {name},
        m_roar {roar},
        m_hitPoints {hitPoints}
    {
    }

    std::string_view getTypeString() const
    {
        switch (m_type) {
        case dragon:   return "Dragon";
        case goblin:   return "Goblin";
        case ogre:     return "Ogre";
        case orc:      return "Orc";
        case skeleton: return "Skeleton";
        case troll:    return "Troll";
        case vampire:  return "Vampire";
        case zombie:   return "Zombie";
        default:       return "????";
        }
    }

    void print() const
    {
        /* Bones the skeleton has 4 hit points and says *rattle*.
        Nibblez the vampire is dead. */
        if (m_hitPoints > 0) {
            std::cout << m_name << " the " << getTypeString();
            std::cout << " has " << m_hitPoints << " hit points and says "
                      << m_roar << std::endl;
        }
        else {
            std::cout << m_name << " the " << getTypeString() << " is dead.\n";
        }
    }

  private:
    Type m_type {};
    std::string m_name {"???"};
    std::string m_roar {"???"};
    int m_hitPoints {};
};

namespace MonsterGenerator {

std::string_view getName(int monsterName)
{
    switch (monsterName) {
    case 0:  return "Blarg";
    case 1:  return "Boba";
    case 2:  return "TvJosh";
    case 3:  return "Obamna";
    case 4:  return "Penguin";
    case 5:  return "Sturdy";
    default: return "????";
    }
}

std::string_view getRoar(int roarIdx)
{

    switch (roarIdx) {
    case 0:  return "*ROAR*";
    case 1:  return "Am coming to get you!";
    case 2:  return "You can't escape me!";
    case 3:  return "Run if you can!";
    case 4:  return "QUAAAAACK!";
    case 5:  return "Meoooooooooow!!!!";
    default: return "????";
    }
}

Monster::Type getType(int typeIdx)
{

    using enum Monster::Type;

    if (typeIdx >= Monster::maxMonsterTypes)
        return Monster::invalid;

    switch (typeIdx) {
    case 0:  return dragon;
    case 1:  return goblin;
    case 2:  return ogre;
    case 3:  return orc;
    case 4:  return skeleton;
    case 5:  return troll;
    case 6:  return vampire;
    case 7:  return zombie;
    default: return invalid;
    }
}

Monster generate()
{
    std::string_view name {getName(Random::get(0, 5))};
    std::string_view roar {getRoar(Random::get(0, 5))};
    Monster::Type type {getType(Random::get(0, Monster::maxMonsterTypes))};
    int hitPoints {Random::get(1, 100)};

    return Monster {type, name, roar, hitPoints};
}

} // namespace MonsterGenerator

// The following program should compile :
int main()
{
    Monster m {MonsterGenerator::generate()};
    m.print();

    return 0;
}

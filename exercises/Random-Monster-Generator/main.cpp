/* g) Add two more functions to the MonsterGenerator namespace.

 * getName(int)
 * will take a number between 0 and 5 (inclusive) and return a name of your
 * choice.

 * getRoar(int) will also take a number between 0 and 5 (inclusive) and
 * return a roar of your choice.
 *
 * Also update your generate() function to call
 * getName(0) and getRoar(0).
 */

#include <iostream>
#include <string>

class Monster {

  public:
    enum Type {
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
    case 2:  return "tvJosh";
    case 3:  return "Obamna";
    case 4:  return "penguin";
    case 5:  return "sturdy";
    default: return "????";
    }
}

std::string_view getRoar(int roar)
{
    switch (roar) {
    case 0:  return "*ROAR*";
    case 1:  return "Am coming to get you!";
    case 2:  return "You can't escape me!";
    case 3:  return "Run if you can!";
    case 4:  return "QUAAAAACK!";
    case 5:  return "Meoooooooooow!!!!";
    default: return "????";
    }
}

Monster generate()
{
    std::string_view name {getName(0)};
    std::string_view roar {getRoar(0)};

    return Monster {Monster::skeleton, name, roar, 4};
}

} // namespace MonsterGenerator

/* The following program should compile:
 and print:

Blarg the skeleton has 4 hit points and says *ROAR*
Your name and sound will vary based on what you chose. */

int main()
{
    Monster m {MonsterGenerator::generate()};
    m.print();

    return 0;
}

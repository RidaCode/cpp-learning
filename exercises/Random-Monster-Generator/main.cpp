/* e) Now we want to be able to print our monster so we can validate it’s
 * correct. Write two functions: One called getTypeString() that returns the
 * monster’s type as a string, and one called print() that matches the output in
 * the sample program below. */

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

// The following program should compile:
int main()
{
    Monster skeleton {Monster::skeleton, "Bones", "*rattle*", 4};
    skeleton.print();

    Monster vampire {Monster::vampire, "Nibblez", "*hiss*", 0};
    vampire.print();

    return 0;
}

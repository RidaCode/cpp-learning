/* f) Now we can create a random monster generator. Let’s consider how our
MonsterGenerator will work. Ideally, we’ll ask it to give us a Monster, and it
will create a random one for us. Because MonsterGenerator doesn’t have any
state, this is a good candidate for a namespace.

Create a MonsterGenerator namespace. Create function within named generate().
This should return a Monster.
For now, make it return
Monster{Monster::skeleton, "Bones", "*rattle*", 4};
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
Monster generate()
{
    return Monster {Monster::skeleton, "Bones", "*rattle*", 4};
}
} // namespace MonsterGenerator

/* The following program should compile:
and print:
Bones the skeleton has 4 hit points and says *rattle* */
int main()
{
    Monster m {MonsterGenerator::generate()};
    m.print();

    return 0;
}

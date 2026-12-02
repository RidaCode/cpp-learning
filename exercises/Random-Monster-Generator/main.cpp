/* d) Create a constructor that allows you to initialize all of the member
variables. */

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

    return 0;
}

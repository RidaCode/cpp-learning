/* c) enum class MonsterType is specific to Monster so make MonsterType a nested
 * unscoped enum inside Monster and rename it to Type.
 */
#include <string>

class Monster {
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

    // public:
    // private:
    std::string m_name {"????"};
    std::string m_roar {"????"};
    Type m_type {};
    int m_hitPoints {};
};

int main()
{
    return 0;
}

/* b) Now, let’s create our Monster class. Our Monster will have 4 attributes
 * (member variables): a type (MonsterType), a name (std::string), a roar
 * (std::string) and the number of hit points (int).
 */

#include <string>
enum class MonsterType {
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

class Monster {
    // public:
    // private:
    std::string m_name {"????"};
    std::string m_roar {"????"};
    MonsterType m_type {};
    int m_hitPoints {};
};

int main()
{
    return 0;
}

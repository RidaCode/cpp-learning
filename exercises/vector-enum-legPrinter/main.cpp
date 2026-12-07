#include <cassert>
#include <iostream>
#include <vector>

namespace Animals {
enum Type { chicken, dog, cat, elephant, duck, snake, maxAnimals };

} // namespace Animals

struct Animal {
    Animals::Type type {};
    int legs {};
};

void printAnimalsLegs(Animals::Type typeIdx, std::vector<Animal> arr)
{
    std::cout << arr[typeIdx].legs << std::endl;
}

int main()
{
    std::vector<Animal> animals {
        Animal {.type {Animals::chicken}, .legs {2}},
        Animal {.type {Animals::dog}, .legs {4}},
        Animal {.type {Animals::cat}, .legs {4}},
        Animal {.type {Animals::elephant}, .legs {4}},
        Animal {.type {Animals::duck}, .legs {2}},
        Animal {.type {Animals::snake}, .legs {0}}
    };

    assert(
        animals.size() == Animals::maxAnimals
        && "Animals array != Animals::maxAnimals"
    );

    printAnimalsLegs(Animals::chicken, animals);

    return 0;
}

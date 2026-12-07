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

std::string_view getAnimalName(Animals::Type animalType)
{
    using enum Animals::Type;

    switch (animalType) {
    case chicken:  return "Chicken";
    case dog:      return "Dog";
    case cat:      return "Cat";
    case elephant: return "Elephant";
    case duck:     return "Duck";
    case snake:    return "Snake";
    default:       return "Invalid Animal Type";
    }
}

void printAnimalsLegs(
    const Animals::Type typeIdx, const std::vector<Animal>& arr
)
{
    std::cout << getAnimalName(typeIdx) << " has " << arr[typeIdx].legs
              << " legs." << std::endl;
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

    printAnimalsLegs(Animals::elephant, animals);

    return 0;
}

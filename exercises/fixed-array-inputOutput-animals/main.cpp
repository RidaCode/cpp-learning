#include <array>
#include <iostream>
#include <string>
namespace Animal {
enum Type { chicken, dog, cat, elephant, duck, snake, maxCount };

struct Data {
    std::string_view name {};
    std::string_view sound {};
    int legsCount {};
};

using namespace std::string_view_literals;
constexpr std::array<Data, 6> animalsData {{
    Animal::Data {.name {"chicken"sv}, .sound {"cluck"sv}, .legsCount {2}},
    Animal::Data {.name {"dog"sv}, .sound {"woof"sv}, .legsCount {4}},
    Animal::Data {.name {"cat"sv}, .sound {"meow"sv}, .legsCount {4}},
    Animal::Data {.name {"elephant"sv}, .sound {"pawoo"sv}, .legsCount {4}},
    Animal::Data {.name {"duck"sv}, .sound {"quak"sv}, .legsCount {2}},
    Animal::Data {.name {"snake"sv}, .sound {"hisss"sv}, .legsCount {0}},
}};

std::string_view getAnimalName(Type type)
{
    switch (type) {
    case chicken:  return "Chicken";
    case dog:      return "Dog";
    case cat:      return "Cat";
    case elephant: return "Elephant";
    case duck:     return "Duck";
    case snake:    return "Snake";
    default:       return "Invalid Type";
    }
}

template <size_t N>
void printAnimalsDetails(const std::array<Data, N>& arr)
{
    for (const Data e : arr) {
        std::cout << "A " << e.name << " has " << e.legsCount << " and says "
                  << e.sound << ".\n";
    }
};

void proccessEnteredAnimal(std::string_view animalName)
{
    bool found {};
    for (const auto& e : animalsData) {
        if (animalName == e.name) {
            std::cout << "A " << e.name << " has " << e.legsCount
                      << " legs and says " << e.sound << ".\n";
            found = true;
            break;
        }
    }
    if (!found)
        std::cout << "That animal couldn't be found.\n";
}

}; // namespace Animal

int main()
{
    std::cout << "Enter an animal:";
    std::string enteredAnimal {};
    std::cin >> enteredAnimal;

    Animal::proccessEnteredAnimal(enteredAnimal);

    Animal::printTheRest(enteredAnimal);

    Animal::printAnimalsDetails(Animal::animalsData);

    return 0;
}

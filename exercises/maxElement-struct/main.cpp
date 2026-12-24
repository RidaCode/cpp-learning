#include <algorithm>
#include <array>
#include <iostream>
#include <string>

struct Student {
    std::string name {};
    int score {};
};

int main()
{
    std::array<Student, 8> studentsScores {
        {{"Albert", 3},
         {"Ben", 5},
         {"Christine", 2},
         {"Dan", 8}, // Dan has the most points (8).
         {"Enchilada", 4},
         {"Francis", 1},
         {"Greg", 3},
         {"Hagrid", 5}}
    };

    constexpr auto maxScoreLambda {[](const Student& s1, const Student& s2) {
        return s1.score < s2.score;
    }};

    auto maxElement {std::ranges::max_element(studentsScores, maxScoreLambda)};

    std::cout << maxElement->name << " is the best student" << std::endl;

    return 0;
}

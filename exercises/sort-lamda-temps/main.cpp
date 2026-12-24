#include <algorithm>
#include <array>
#include <iostream>
#include <string_view>

struct Season {
    std::string_view name {};
    double averageTemperature {};
};

int main()
{
    std::array<Season, 4> seasons {
        {{"Spring", 285.0},
         {"Summer", 296.0},
         {"Fall", 288.0},
         {"Winter", 263.0}}
    };

    /*
     * Use std::sort here
     */
    constexpr auto avgTemp
        = [](const Season& sesson) { return sesson.averageTemperature; };

    std::ranges::sort(seasons, {}, avgTemp);

    for (const auto& season : seasons) {
        std::cout << season.name << '\n';
    }

    return 0;
}

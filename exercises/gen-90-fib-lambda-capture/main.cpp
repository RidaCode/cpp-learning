#include <iostream>
#include <vector>
int main()
{

    std::vector<long long> fibs {0, 1};

    auto doStuff {[&](this auto&& self, size_t i) {
        if (i == 92)
            return;

        fibs.push_back(fibs[i - 1] + fibs[i - 2]);

        self(i + 1);
    }};

    doStuff(2);

    for (const auto& x : fibs) {
        std::cout << x << '\n';
    }

    // 2880067194370816120
    return 0;
}

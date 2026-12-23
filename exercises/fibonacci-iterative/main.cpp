#include <iostream>
int fib(int n)
{
    int prev {};
    int curr {1};

    for (int i = 0; i < n; i++) {
        int next {prev + curr};
        prev = curr;
        curr = next;
    }

    return prev;
}

int main()
{
    std::cout << fib(10) << '\n';
    std::cout << fib(0) << '\n';
    std::cout << fib(1) << '\n';
    std::cout << fib(2) << '\n';
    return 0;
}

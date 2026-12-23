#include <iostream>
// This one is slightly trickier. Write a program that asks the user to enter a
// positive integer, and then uses a recursive function to print out the binary
// representation for that number. Use method 1 from lesson

void printTheGuy(int n)
{
    // recursive call here
    if (n >= 2)
        printTheGuy(n / 2);

    // print
    std::cout << n % 2;
}

int main()
{
    int n {};
    std::cin >> n;

    printTheGuy(n);

    return 0;
}

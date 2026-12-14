#include <iostream>

void printChars(const char str[])
{
    while (*str != '\0') {
        std::cout << *str;

        str++;
    }
}

int main()
{
    char str[] {"Hello, world!"};
    printChars(str);
}

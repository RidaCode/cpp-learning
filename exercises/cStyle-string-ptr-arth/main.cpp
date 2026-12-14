#include <iostream>

void printChars(const char str[])
{
    while (*str != '\0') {
        std::cout << *str;

        str++;
    }
}

void printCharsInReverse(const char str[])
{
    const char* begin {str};
    while (*str != '\0') {
        str++;
    }

    while (str != begin) {
        str--;
        std::cout << *str;
    }
}

int main()
{
    char str[] {"Hello, world!"};
    // printChars(str);
    printCharsInReverse(str);
}

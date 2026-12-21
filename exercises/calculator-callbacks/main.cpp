#include <iostream>

int add(int a, int b)
{
    return a + b;
}

int subtract(int a, int b)
{
    return a - b;
}

int multiply(int a, int b)
{
    return a * b;
}

int divide(int a, int b)
{
    return (b == 0) ? 0 : a / b;
}

using Operation = int (*)(int, int);

Operation getOperation(char operatorSign)
{
    switch (operatorSign) {
    case '+': return add;
    case '-': return subtract;
    case '*': return multiply;
    case '/': return divide;
    default:  return nullptr;
    }
}

int calcualteResult(int a, int b, Operation callback)
{
    return callback(a, b);
}

void printResult(int calcResult)
{
    std::cout << "The result is: " << calcResult << '\n';
}

int main()
{
    std::cout << "Enter first integer: ";
    int firstNum {};
    std::cin >> firstNum;

    std::cout << "Enter a mathematical operation (‘+’, ‘-‘, ‘*’, ‘/’): ";
    char operatorSign {};
    std::cin >> operatorSign;

    Operation operation {getOperation(operatorSign)};

    std::cout << "Enter second integer: ";
    int secondNum {};
    std::cin >> secondNum;

    printResult(calcualteResult(firstNum, secondNum, operation));

    return 0;
}

#include <algorithm>
#include <iostream>

// NOTE: Write function prototypes for the following cases. Use const if/when
// necessary:

// NOTE: Question 1
//  a) A function named max() that takes two doubles and returns the larger of
//  the two.
double getMaxDouble(double a, double b);

// NOTE: Question 2
// A function named swap() that swaps two integers.
void swap(
    const int& a, const int& b
); // FIXME: wrong no const, I thought we could swap the addresses

// NOTE: Question 3
// c) A function named getLargestElement() that takes a dynamically allocated
// array of integers and returns the largest number in such a way that the
// caller can change the value of the element returned (don’t forget the length
// parameter). FIX: need return by ref since, he said he want to change the
// returned value, question clear.
int getLargestElement(int* arr, size_t length);
int getLargestElement(int arr[], size_t length);
int getLargestElement(auto* arr, size_t length);

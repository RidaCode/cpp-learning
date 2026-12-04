#include <iostream>
#include <vector>

template <typename T>
void printArray(const std::vector<T>& arr)
{

    if (!arr.empty()) {
        for (size_t i = 0; i < arr.size(); i++) {
            std::cout << arr[i];
            if (i < arr.size() && i != arr.size() - 1) {
                std::cout << ' ';
            }
        }
        std::cout << std::endl;
    }
}

/* Write a function template to search the array for the value that the user
 * entered. If the value is in the array, return the index of that element. If
 * the value is not in the array, return an appropriate value.
 */

template <typename T, typename U>
void getIndexOfValue(U targetValue, const std::vector<T>& srcArr)
{
    for (size_t i = 0; i < srcArr.size(); i++) {
        if (srcArr[i] == targetValue) {
            std::cout << "The number " << targetValue << " has index " << i
                      << std::endl;
            return;
        }
    }
    std::cout << "The number " << targetValue << " was not found" << std::endl;
}

void ignoreLine()
{
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}

// returns true if extraction failed, false otherwise
bool clearFailedExtraction()
{
    // Check for failed extraction
    if (!std::cin) // If the previous extraction failed
    {
        if (std::cin.eof()) // If the stream was closed
        {
            std::exit(0); // Shut down the program now
        }

        // Let's handle the failure
        std::cin.clear(); // Put us back in 'normal' operation mode
        ignoreLine();     // And remove the bad input

        return true;
    }

    return false;
}

double validateNumber()
{
    std::cout << "Enter a number between 1 and 9: ";

    double enteredNumber {};
    std::cin >> enteredNumber;

    if (clearFailedExtraction() || enteredNumber > 9.0
        || enteredNumber <= 0.0) {
        return validateNumber();
    }

    return enteredNumber;
}

int main()
{
    double validatedEnteredNumber {validateNumber()};

    std::vector arr {4.4, 6.6, 7.7, 3.3, 8.8, 2.2, 1.1, 9.9};
    printArray(arr);

    getIndexOfValue(validatedEnteredNumber, arr);

    return 0;
}

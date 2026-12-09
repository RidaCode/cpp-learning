#include "Random.h"
#include <iostream>
#include <vector>

namespace WordList {
std::vector<std::string> words {"broccoli",  "account", "almost",
                                "spaghetti", "opinion", "beautiful",
                                "distance",  "luggage"};

}

std::string getRandomWord()
{
    size_t randomIdx {
        Random::get(static_cast<size_t>(0), WordList::words.size() - 1)
    };

    return WordList::words[randomIdx];
}

std::string printUnderscores(size_t count)
{
    std::string str {};
    // maybe of by one didn't check
    for (size_t i = 0; i < count; i++) {
        str.push_back('_');
    }
    return str;
}

int main()
{

    std::cout << "Welcome to C++man (a variant of Hangman)" << std::endl;
    std::cout << "To win: guess the word.  To lose: run out of pluses."
              << std::endl;
    std::string randomWord {getRandomWord()};

    std::cout << "The word is: " << printUnderscores(randomWord.length())
              << std::endl;

    return 0;
}

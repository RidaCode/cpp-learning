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

int main()
{

    std::cout << "Welcome to C++man (a variant of Hangman)" << std::endl;
    std::cout << "To win: guess the word.  To lose: run out of pluses."
              << std::endl;

    std::cout << "The word is: " << getRandomWord() << std::endl;

    return 0;
}

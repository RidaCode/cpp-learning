#include "Random.h"
#include <cassert>
#include <cctype>
#include <iostream>
#include <vector>

namespace WordList {
std::vector<std::string> words {"broccoli",  "account", "almost",
                                "spaghetti", "opinion", "beautiful",
                                "distance",  "luggage"};

std::string getRandomWord()
{
    size_t randomIdx {Random::get(static_cast<size_t>(0), words.size() - 1)};

    return words[randomIdx];
};
} // namespace WordList

class Session {
  public:
    Session()
    {
        std::cout << "Welcome to C++man (a variant of Hangman)" << std::endl;
        std::cout << "To win: guess the word.  To lose: run out of pluses."
                  << std::endl;

        while (m_maxGuessCount > 0
               && !hasWonGame(m_guessWord, m_guessLetters)) {

            std::cout << std::endl;
            std::cout << "The word is: " << result(m_guessWord, m_guessLetters)
                      << "   ";

            std::cout << "Wrong guesses: " << printSymbols(m_maxGuessCount, '+')
                      << m_wrongLetters << std::endl;

            m_lastGuessedLetter = getValidLetter();

            bool guessedCorrect {m_guessWord.contains(m_lastGuessedLetter)};
            bool newUnlockedLetter {
                !m_correctLetters.contains(m_lastGuessedLetter)
            };

            if (!guessedCorrect) {
                std::cout << "No, " << "'" << m_lastGuessedLetter << "'"
                          << " is not in the word!";
                std::cout << std::endl;

                m_wrongLetters.push_back(m_lastGuessedLetter);
                m_maxGuessCount--;
                continue;
            }
            else if (guessedCorrect && newUnlockedLetter) {

                std::cout << "Yes, " << "'" << m_lastGuessedLetter << "'"
                          << " is in the word!";

                m_guessLetters.push_back(m_lastGuessedLetter);
                m_correctLetters.push_back(m_lastGuessedLetter);
                std::cout << std::endl;
            }
            else {
                std::cout << "You already guessed that.  Try again.";
            }
        }

        if (hasWonGame(m_guessWord, m_guessLetters)) {
            std::cout << "You won the game!" << std::endl;
            std::cout << "You won the game!" << std::endl;
            std::cout << "You won the game!" << std::endl;
            std::cout << "You won the game!" << std::endl;
        }
    };

  private:
    // std::string m_guessWord {WordList::getRandomWord()};
    std::string m_guessWord {"GuessMe"};
    std::string m_guessLetters {};
    std::string m_wrongLetters {};
    std::string m_correctLetters {};
    char m_lastGuessedLetter {};
    size_t m_maxGuessCount {10};

    char getValidLetter()
    {
        std::cout << "Enter your next letter: ";

        char c;
        std::cin >> c;

        if (std::isalpha(c))
            return c;

        std::cout << "That wasn't a valid input.  Try again." << '\n' << '\n';

        return getValidLetter();
    }

    std::string printSymbols(size_t count, char symbolChar)
    {
        std::string str {};
        for (size_t i = 0; i < count; i++) {
            str.push_back(symbolChar);
        }
        return str;
    }

    bool hasWonGame(std::string_view word, std::string_view letters)
    {
        std::string result {};
        for (char targetLetter : word) {
            bool found {};
            for (char searchLetter : letters) {
                if (targetLetter == searchLetter) {
                    result.push_back(targetLetter);
                    found = true;
                    break;
                }
            }

            if (!found)
                result.push_back('_');
        }

        return !result.contains('_');
    }

    std::string result(std::string_view word, std::string_view letters)
    {
        std::string result {};
        for (char targetLetter : word) {
            bool found {};
            for (char searchLetter : letters) {
                if (targetLetter == searchLetter) {
                    result.push_back(targetLetter);
                    found = true;
                    break;
                }
            }

            if (!found)
                result.push_back('_');
        }

        return result;
    }
};

int main()
{

    Session session {};

    return 0;
}

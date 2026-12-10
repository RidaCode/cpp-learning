#include "Random.h"
#include <cassert>
#include <cctype>
#include <iostream>
#include <stdexcept>
#include <vector>

class Session {
  public:
    Session(std::string_view guessWord, size_t maxGuessCount) :
        m_guessWord {guessWord},
        m_maxGuessCount {maxGuessCount}
    {
        if (maxGuessCount < guessWord.length()) {
            throw std::runtime_error {std::format(
                "in suffecient max guess count {} , must be greater than or "
                "equal to guess word length {}",
                maxGuessCount, guessWord.length()
            )};
        }
    }

    std::string getGuessWord() const
    {
        return m_guessWord;
    }

    std::string getGuessLetters() const
    {
        return m_guessLetters;
    }

    size_t getMaxCount() const
    {
        return m_maxGuessCount;
    }

    bool updateMaxGuessCount()
    {
        if (m_maxGuessCount > 0) {
            m_maxGuessCount--;
            return true;
        }

        return false;
    }

    bool updateGuessLetters(char letter)
    {
        m_guessLetters.push_back(letter);
        return true;
    }

  private:
    // std::string m_guessWord {WordList::getRandomWord()};
    std::string m_guessWord {};
    std::string m_guessLetters {};
    size_t m_maxGuessCount {10};
};

namespace Hangman {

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

bool hasWonGame(const Session& session)
{
    return !result(session.getGuessWord(), session.getGuessLetters())
                .contains('_');
};

}; // namespace Hangman

namespace Hangman {
namespace Render {
std::string printSymbols(size_t count, char symbolChar)
{
    std::string str {};
    for (size_t i = 0; i < count; i++) {
        str.push_back(symbolChar);
    }
    return str;
}

void printGuessWordStatus(const Session& session)
{

    std::cout << std::endl;
    std::cout << "The word is: "
              << result(session.getGuessWord(), session.getGuessLetters())
              << "   ";
}

void printWrongGuess(
    const Session& session, const std::string_view wrongLetters
)
{
    std::cout << "Wrong guesses: " << printSymbols(session.getMaxCount(), '+')
              << wrongLetters << std::endl;
}

void printGameStatus(
    const Session& session, const std::string_view wrongLetters
)
{
    printGuessWordStatus(session);
    printWrongGuess(session, wrongLetters);
}
}; // namespace Render
}; // namespace Hangman

namespace Hangman {
namespace Input {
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
}; // namespace Input
}; // namespace Hangman

namespace Hangman {
namespace WordList {
// NOTE: maybe we can get random word from `cat /usr/share/dict/linux.words`

std::vector<std::string> words {"broccoli",  "account", "almost",
                                "spaghetti", "opinion", "beautiful",
                                "distance",  "luggage"};

std::string getRandomWord()
{
    size_t randomIdx {Random::get(static_cast<size_t>(0), words.size() - 1)};

    return words[randomIdx];
};
} // namespace WordList
} // namespace Hangman

int main()
{
    [[maybe_unused]]
    std::string randomWord {Hangman::WordList::getRandomWord()};
    Session session {randomWord, randomWord.length() + 5};
    std::string wrongLetters {};
    std::string correctLetters {};
    char lastGuessLetter {};

    std::cout << "Welcome to C++man (a variant of Hangman)" << std::endl;
    std::cout << "To win: guess the word.  To lose: run out of pluses."
              << std::endl;

    while (session.getMaxCount() > 0 && !Hangman::hasWonGame(session)) {

        Hangman::Render::printGameStatus(session, wrongLetters);

        lastGuessLetter = Hangman::Input::getValidLetter();

        bool guessedCorrect {session.getGuessWord().contains(lastGuessLetter)};
        bool newUnlockedLetter {!correctLetters.contains(lastGuessLetter)};

        if (!guessedCorrect) {
            std::cout << "No, " << "'" << lastGuessLetter << "'"
                      << " is not in the word!";
            std::cout << std::endl;

            wrongLetters.push_back(lastGuessLetter);
            session.updateGuessLetters(lastGuessLetter);
            session.updateMaxGuessCount();
            continue;
        }
        else if (newUnlockedLetter) {

            std::cout << "Yes, " << "'" << lastGuessLetter << "'"
                      << " is in the word!";

            session.updateGuessLetters(lastGuessLetter);
            correctLetters.push_back(lastGuessLetter);
            std::cout << std::endl;
        }
        else {
            std::cout << "You already guessed that.  Try again.";
        }
    }

    if (Hangman::hasWonGame(session)) {
        std::cout << "You won the game!" << std::endl;
        std::cout << "You won the game!" << std::endl;
        std::cout << "You won the game!" << std::endl;
        std::cout << "You won the game!" << std::endl;
    }

    return 0;
}

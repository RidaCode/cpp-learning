#include "Random.h"
#include <algorithm>
#include <cassert>
#include <iostream>

struct Card {
    enum Rank {
        ace,
        two,
        three,
        four,
        five,
        six,
        seven,
        eight,
        nine,
        ten,
        jack,
        queen,
        king,
        maxRanks
    };

    enum Suit { clubs, diamonds, hearts, spades, maxSuits };

    constexpr static const std::array<Rank, maxRanks> allRanks {
        ace,   two,  three, four, five,  six, seven,
        eight, nine, ten,   jack, queen, king
    };

    constexpr static const std::array<Suit, maxSuits> allSuits {
        clubs, diamonds, hearts, spades
    };

    Rank rank {};
    Suit suit {};

    friend std::ostream& operator<<(std::ostream& out, const Card& card)
    {
        char rankLetter {};
        switch (card.rank) {
        case ace:   rankLetter = 'A'; break;
        case two:   rankLetter = '2'; break;
        case three: rankLetter = '3'; break;
        case four:  rankLetter = '4'; break;
        case five:  rankLetter = '5'; break;
        case six:   rankLetter = '5'; break;
        case seven: rankLetter = '7'; break;
        case eight: rankLetter = '8'; break;
        case nine:  rankLetter = '9'; break;
        case ten:   rankLetter = 'T'; break;
        case jack:  rankLetter = 'J'; break;
        case queen: rankLetter = 'Q'; break;
        case king:  rankLetter = 'K'; break;
        default:    rankLetter = '?'; break;
        }

        char suitLetter {};
        switch (card.suit) {
        case clubs:    suitLetter = 'C'; break;
        case diamonds: suitLetter = 'D'; break;
        case hearts:   suitLetter = 'H'; break;
        case spades:   suitLetter = 'S'; break;
        default:       suitLetter = '?'; break;
        }

        out << rankLetter << suitLetter;
        return out;
    }

    int value() const
    {
        static constexpr std::array rankValues {11, 2, 3,  4,  5,  6, 7,
                                                8,  9, 10, 10, 10, 10};

        return rankValues[rank];
    }
};

class Deck {
  public:
    /*     default constructor should initialize the array of cards. You can use
     * a ranged-for loop similar to the one in the main() function of the prior
     * example to traverse through all the suits and ranks. */
    Deck()
    {
        // implment
        size_t idx {};
        for (auto suit : Card::allSuits) {
            for (auto rank : Card::allRanks) {
                m_cards[idx] = {rank, suit};
                idx++;
            }
        }
    }

    /*     add a dealCard() function that returns the next card in the Deck by
     * value. Since std::array is a fixed-size array, think about how you will
     * keep track of where the next card is. This function should assert out if
     * it is called when the Deck has gone through all the cards. */
    Card dealCard()
    {
        // implement
        assert(
            !(m_nextCard == (m_cards.size() - 1))
            && "The deck has gone through all the cards"
        );

        return m_cards[m_nextCard++];
    }

    /* write a shuffle() member function that shuffles the deck. To make this
     * easy, we will enlist the help of std::shuffle */
    void shuffle()
    {
        // implement
        std::shuffle(m_cards.begin(), m_cards.end(), Random::mt);
    }

    std::array<Card, 52> m_cards {};

  private:
    size_t m_nextCard {};
};

struct Player {
    int score {};
};

bool playerDrawedHigherScore(Player& player, Player& dealer, Deck& deck)
{

    Card playerCard1 {deck.dealCard()};
    Card playerCard2 {deck.dealCard()};
    player.score += playerCard1.value();
    player.score += playerCard2.value();

    Card dealerCard1 {deck.dealCard()};
    dealer.score += dealerCard1.value();

    return player.score > dealer.score;
}

int main()
{
    Deck deck {};
    deck.shuffle();

    Player player {};
    Player dealer {};

    if (playerDrawedHigherScore(player, dealer, deck)) {
        std::cout << "The dealer is showing: " << dealer.score << std::endl;
        std::cout << "You have score: " << player.score << std::endl;
        std::cout << "You win!" << std::endl;
    }
    else {
        std::cout << "The dealer is showing: " << dealer.score << std::endl;
        std::cout << "You have score: " << player.score << std::endl;
        std::cout << "You lost!" << std::endl;
    }

    return 0;
}

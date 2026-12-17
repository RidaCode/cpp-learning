#include "Random.h"
#include <algorithm>
#include <cassert>
#include <iostream>

namespace Settings {
static constexpr const int playerBust {21};
static constexpr const int dealerStop {17};
} // namespace Settings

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
    Deck()
    {

        size_t idx {};
        for (auto suit : Card::allSuits) {
            for (auto rank : Card::allRanks) {
                m_cards[idx] = {rank, suit};
                idx++;
            }
        }
    }

    Card dealCard()
    {
        assert(
            !(m_nextCard == (m_cards.size() - 1))
            && "The deck has gone through all the cards"
        );

        return m_cards[m_nextCard++];
    }

    void shuffle()
    {
        std::shuffle(m_cards.begin(), m_cards.end(), Random::mt);
    }

    std::array<Card, 52> m_cards {};

  private:
    size_t m_nextCard {};
};

struct Player {
    int score {};
};

void printScores(Player& player, Player& dealer)
{
    std::cout << "The dealer is showing: " << dealer.score << std::endl;
    std::cout << "You have score: " << player.score << std::endl;
}

void handleScoreIncrease(const Card& card, Player& player)
{
    bool aceCard = (card.value() == 11);
    bool willBust {player.score + card.value() > Settings::playerBust};

    if (aceCard && willBust) {
        ++player.score;
    }
    else {
        player.score += card.value();
    }
}

bool dealerDraw(Player& dealer, Deck& deck)
{
    while (dealer.score < Settings::dealerStop) {
        Card card {deck.dealCard()};
        handleScoreIncrease(card, dealer);

        std::cout << "The dealer flips a " << card
                  << ".  They now have: " << dealer.score << std::endl;
    }

    if (dealer.score > Settings::playerBust) {
        std::cout << "The dealer went bust!" << std::endl;
        return true;
    }

    return false;
}

bool playerDraw(Player& player, [[maybe_unused]] Deck& deck)
{
    /* an ace defaults to 11 and drops to 1 only if 11 would push the total over
     21 */
    Card card {Card::ace, Card::clubs};
    // Card card {deck.dealCard()};
    handleScoreIncrease(card, player);

    std::cout << "You were dealt " << card
              << ".  You now have:  " << player.score << std::endl;

    if (player.score > Settings::playerBust) {
        std::cout << "You went bust!" << std::endl;
        return true;
    }

    return false;
}

bool requstPlayerInput()
{
    std::cout << "(h) to hit, or (s) to stand: ";
    char option {};
    std::cin >> option;

    if (option == 'h')
        return true;

    if (option == 's')
        return false;

    return requstPlayerInput();
}

// NOTE: we want to come out anybody bust or not
Player* getBustedPlayer(Player& player, Player& dealer, Deck& deck)
{
    if (player.score > Settings::playerBust) {
        return &player;
    }

    while (requstPlayerInput()) {
        if (playerDraw(player, deck)) {
            return &player;
        }
    }

    if (dealerDraw(dealer, deck)) {
        return &dealer;
    }

    return nullptr;
}

bool playerLost(Player& player, Player& dealer, Deck& deck)
{

    Card playerCard1 {deck.dealCard()};
    Card playerCard2 {deck.dealCard()};
    player.score += playerCard1.value();
    player.score += playerCard2.value();

    Card dealerCard1 {deck.dealCard()};
    dealer.score += dealerCard1.value();

    printScores(player, dealer);

    Player* bustedPlayer {nullptr};
    bustedPlayer = getBustedPlayer(player, dealer, deck);

    if (bustedPlayer == nullptr) {
        return player.score <= dealer.score;
    }

    if (bustedPlayer == &dealer) {
        return false;
    }

    return true;
}

int main()
{
    Deck deck {};
    deck.shuffle();

    Player player {};
    Player dealer {};

    if (playerLost(player, dealer, deck)) {
        std::cout << "You lost!" << std::endl;
    }
    else {
        std::cout << "You win!" << std::endl;
    }

    return 0;
}

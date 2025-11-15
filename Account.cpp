#include "Account.hpp"

    // Deposit money
void Account:: deposit(long long amount) {
        balance += amount;
    }

    // Withdraw money safely
bool Account::withdraw(long long amount) {
        if (amount > balance) return false;
        balance -= amount;
        return true;
    }

void Account::addCard(const Card* card) {
    if (card == nullptr) {
        std::cerr << "[Error] Attempted to add null Card to account\n";
        return;
    }

    for (const Card& existing : cards) {
        if (existing.getCardNumber() == card->getCardNumber()) {
            std::cerr << "[Warning] Card already exists: "
                      << card->getCardNumber()
                      << " in bank " << card->getCardBank() << std::endl;
            return;
        }
    }

    std::cout << "adding card\n";
    cards.push_back(*card); // кладём КОПИЮ карты в вектор
}


Card* Account::findCard(const std::string& cardNumber) {
    for (Card& card : cards) {
        if (card.getCardNumber() == cardNumber) {
            return &card;
        }
    }
    return nullptr; 
}






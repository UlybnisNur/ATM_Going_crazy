#include <iostream>
#include <vector>
#include <string>
#include "Card.hpp"
#include "Account.hpp"
#include "Bank.hpp"

using namespace std;

int main() {
    // Create a Bank object
    Bank bank("Tinkoff", vector<Transaction*>());

    // Create an Account object
    Account account("John Doe", "100-100-111111", 50000, "Tinkoff");

    // Create a Card object
    Card card("5555 6666 7777 8888", "Tinkoff", "1234");

    // Add the Card to the Account
    account.addCard(&card);

    // Add the Account to the Bank
    bank.addAccount(&account);

    // Check the Bank functions
    cout << "Checking Bank functions..." << endl;
    cout << "Bank name: " << bank.getName() << endl;
    cout << "Bank ID: " << bank.getBankID() << endl;

    // Check the Account functions
    cout << "\nChecking Account functions..." << endl;
    cout << "Account number: " << account.getAccountNumber() << endl;
    cout << "Account balance: " << account.getBalance() << endl;

    // Check the Card functions
    cout << "\nChecking Card functions..." << endl;
    cout << "Card number: " << card.getCardNumber() << endl;
    cout << "Card bank: " << card.getCardBank() << endl;

    // Check the Card and Password verification
    bool verification = card.verifyPassword("1234");
    if (verification) {
        cout << "\nCard verification: PASS" << endl;
    } else {
        cout << "\nCard verification: FAIL" << endl;
    }

    // Check the Bank's Card and Password verification
    bool bankVerification = bank.CardAndPasswordVerification(card.getCardNumber(), "1234");
    if (bankVerification) {
        cout << "\nBank Card and Password verification: PASS" << endl;
    } else {
        cout << "\nBank Card and Password verification: FAIL" << endl;
    }

    // Check the Bank's findAccountByCard function
    Account* foundAccount = bank.findAccountByCard(card.getCardNumber());
    if (foundAccount != nullptr) {
        cout << "\nFound account with card number: " << card.getCardNumber() << endl;
    } else {
        cout << "\nDid not find account with card number: " << card.getCardNumber() << endl;
    }

    // Check the Account's findCard function
    Card* foundCard = account.findCard(card.getCardNumber());
    if (foundCard != nullptr) {
        cout << "\nFound card with number: " << card.getCardNumber() << endl;
    } else {
        cout << "\nDid not find card with number: " << card.getCardNumber() << endl;
    }

    return 0;
}
// ...existing code...
#pragma once
#include <string>
#include <vector>
#include <iostream>

//variables for Card class
using CardNumber = std::string;
using BankName   = std::string; // keep a single alias
using String = std::string;

enum class CardRole { User, Admin };

//variables for Bank Clas
using BankID = std::string ;
// removed duplicate: using BankName = std::string;
//using CardsList = std::vector<Card*>;

//BankSystem
//using BanksList = std::vector<Bank*>;
#pragma once
#include <iostream>
#include "client.h"


class Transaction{
    private:
        std::string transaction_type;
        double amount;
    public:
        Transaction(std::string t_type, double amt) : transaction_type(t_type), amount(amt) {

        }
        std::string getTransactionType() { 
            return transaction_type; 
        }
        double getAmount() { 
            return amount; 
        }
};

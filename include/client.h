#pragma once
#include <iostream>


class Client {
    private:
        std::string name;
        int id;
        std::string address;
        double balance;
    public:
        Client(std::string n, int i, std::string a, double b) : name(n), id(i), address(a), balance(b) {

        }
        std::string getName() { 
            return name; 
        }
        std::string getAddress() { 
            return address; 
        }
        int getId() { 
            return id; 
        }
        double getBalance() { return balance; }

        void deposit(double amount) {
        double current_balance;
        current_balance = getBalance();
        current_balance += amount;
    }

    void withdraw(double amount) {
        if(amount <= balance)
            balance -= amount;
        else
            std::cout << "Insufficient funds\n";
    }
};
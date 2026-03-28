#pragma once
#include <iostream>
#include "client.h"

class Bank {
private:
    std::vector<Client> clients;

public:
    void createAccount(std::string name, std::string address, int id) {
        Client newClient(name, address, id);
        clients.push_back(newClient);
        std::cout << "Account created successfully!\n";
    }
};
#include <iostream>
#include <vector>
#include "../include/client.h"

using namespace std;

void showMenu() {
    cout << "+++++++++++++++++++++++\n";
    cout << "1. Create Account\n";
    cout << "2. Check Balance\n";
    cout << "3. Deposit\n";
    cout << "4. Withdraw\n";
    cout << "0. Exit\n";
    cout << "+++++++++++++++++++++++\n";
}
int main() {
    vector<Client> clients;
    int option;

    do {
        showMenu();
        cout << "Option: ";
        cin >> option;
        switch (option) {
           case 1:{
                string name, address;
                int id;

                cout << "Enter name: ";
                cin >> name;

                cout << "Enter address: ";
                cin >> address;

                cout << "Enter iD: ";
                cin >> id;

                Client newClient(name, id, address, 0.0);
                clients.push_back(newClient);

                cout << "Account created successfully!" << endl;
                break;
           }

           case 2: {
                int id;
                cout << "Enter iD: ";
                cin >> id;

                for (Client client : clients) {
                    if (client.getId() == id) {
                        cout << "Name: " << client.getName() << endl;
                        cout << "Address: " << client.getAddress() << endl;
                        cout << "Balance: " << client.getBalance() << endl;
                        break;
                    }
                }
                break;
           }
           case 3: {
                int id;
                double amount;
                cout << "Enter ID:";
                cin >> id;

                cout << "Enter amount: ";
                cin >> amount;

                for (Client client: clients){
                    if(client.getId() == id){
                        client.deposit(amount);
                        break;


                    }
                }
                break;

           }

           case 0:
                cout << "Exiting..." << endl;
                break;
        
            default:
                cout << "Invalid option. Please try again." << endl;
                break;
        }
        }while (option!=0);

        return 0;
 }

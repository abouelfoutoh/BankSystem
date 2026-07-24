#include "ClientManger.h"
#include "Employee.h"
#include "Parser.h"
#include "FileManager.h"
#include <iostream>
#include <fstream>

using namespace std;

void ClientManager::printClientMenu() {
    cout << "========== CLIENT MENU ==========" << endl;
    cout << "1. Deposit" << endl;
    cout << "2. Withdraw" << endl;
    cout << "3. Transfer" << endl;
    cout << "4. Check Balance" << endl;
    cout << "5. Update Password" << endl;
    cout << "0. Logout" << endl;
    cout << "==================================" << endl;
    cout << "Choice: ";
}

void ClientManager::updatePassword(Person* person) {
    string newPassword;

    cout << "New Password: ";
    cin.ignore();
    getline(cin, newPassword);

    person->setPassword(newPassword);

    Client* client = dynamic_cast<Client*>(person);
    if (client != nullptr) {
        FileManager fm;
        fm.UpdateClient(*client);
        cout << endl;
        cout << "Password Updated Successfully." << endl;
    }
}

Client* ClientManager::login(int id, string password) {
    ifstream file("Clients.txt");
    if (!file.is_open()) {
        cout << "Error: Could not open Clients file!" << endl;
        return nullptr;
    }

    string line;
    while (getline(file, line)) {
        if (line.empty()) continue;

        Client c = Parser::parseToClient(line);
        if (c.getID() == id && c.getPassword() == password) {
            file.close();
            return new Client(c);
        }
    }

    file.close();
    return nullptr;
}

bool ClientManager::clientOptions(Client* client)
{
    FileManager fm;
    int choice;

    do
    {
        printClientMenu();

        cin >> choice;

        switch (choice)
        {
        case 1:
        {
            double amount;
            cout << "Enter Amount: ";
            cin >> amount;

            client->deposit(amount);
            fm.UpdateClient(*client);
            break;
        }

        case 2:
        {
            double amount;
            cout << "Enter Amount: ";
            cin >> amount;

            client->withdraw(amount);
            fm.UpdateClient(*client);
            break;
        }

        case 3:
        {
            int receiverId;
            double amount;

            cout << "Receiver ID: ";
            cin >> receiverId;

            Employee dummy(0, "Temp", "Temp@123", 5000);

            Client* receiver = dummy.searchClient(receiverId);

            if (receiver != nullptr &&
                receiver->getID() != client->getID())
            {
                cout << "Amount: ";
                cin >> amount;

                client->transferto(amount, *receiver);

                fm.UpdateClient(*client);
                fm.UpdateClient(*receiver);

                delete receiver;
            }
            else
            {
                cout << "Receiver Not Found." << endl;

                if (receiver)
                    delete receiver;
            }

            break;
        }

        case 4:
            client->checkBalance();
            break;

        case 5:
            updatePassword(client);
            fm.UpdateClient(*client);
            break;

        case 0:
            cout << "Logging Out..." << endl;
            return false;

        default:
            cout << "Invalid Choice." << endl;
        }

    } while (true);
}
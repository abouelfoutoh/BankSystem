#include "Employee.h"
#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include "Parser.h"
#include "Phase02.h"


    Employee::Employee(int id, string name, string password, double salary) : Person(id, name, password) {
        setSalary(salary);
    };
    void Employee::setSalary(double s) {
        if (Validation::isValidSalary(s)) {
            salary = s;
        }
        else {
            salary = 5000;
            cout << "Warning: Minimum salary is 5000. Set to 5000" << endl;
        }
    }

    double Employee::getSalary() { return salary; }
    void Employee::Display() {
        cout << "==========================================" << endl;
        cout << "Employee Information" << endl;
        cout << "==========================================" << endl;
        cout << "ID      : " << getID() << endl;
        cout << "Name    : " << getName() << endl;
        cout << "Salary : " << salary << " EGP" << endl;
        cout << "=============================" << endl;
    }

    // 1.(List All Clients)
    void Employee::listClient() {
        ifstream file("Clients.txt");
        if (!file.is_open()) {
            cout << "Error: Could not open Clients file!" << endl;
            return;
        }
        string line;
        cout << "\n--- All Clients List ---\n";
        while (getline(file, line)) {
            if (line.empty()) continue;
            Client c = Parser::parseToClient(line);
            c.Display();
        }
        file.close();
    }
    // 2.(Search Client by ID)
    Client* Employee:: searchClient(int id) {
        ifstream file("Clients.txt");
        if (!file.is_open()) {
            cout << "Error: Could not open Clients file!" << endl;
            return nullptr;
        }
        string line;
        while (getline(file, line)) {
            if (line.empty()) continue;
            Client c = Parser::parseToClient(line);
            if (c.getID() == id) {
                file.close();
                return new Client(c);
            }
        }
        file.close();
        return nullptr;
    }
    // 3.(Edit Client Info)
    bool Employee:: editClient(int id, string newName, string newPassword, double newBalance) {
        ifstream file("Clients.txt");
        if (!file.is_open()) {
            cout << "Error: Could not open Clients file!" << endl;
            return false;
        }

        vector<Client> clientsList;
        string line;
        bool found = false;

        while (getline(file, line)) {
            if (line.empty()) continue;
            Client c = Parser::parseToClient(line);
            if (c.getID() == id) {
                c.setName(newName);
                c.setPassword(newPassword);
                c.setBalance(newBalance);
                found = true;
            }
            clientsList.push_back(c);
        }
        file.close();

        if (!found) {
            cout << "Client with ID " << id << " not found!" << endl;
            return false;
        }

        ofstream outFile("Clients.txt", ios::trunc);
        for (Client& c : clientsList) {
            outFile << c.getID() << "|" << c.getName() << "|" << c.getPassword() << "|" << c.getBalance() << endl;
        }
        outFile.close();
        cout << "Client data updated successfully!" << endl;
        return true;
    }
    // 4.(add clients)
    void Employee::addClient(Client& client)
    {
        FilesHelper::saveClient(client);
    }


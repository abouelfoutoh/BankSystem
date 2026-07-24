#include "Screens.h"

using namespace std;

void Screens::bankName() {
    cout << "=================================" << endl;
    cout << "      BANK MANAGEMENT SYSTEM     " << endl;
    cout << "=================================" << endl;
}

void Screens::welcome() {
    cout << "\n\n";
    bankName();
    cout << "     Welcome to our Bank!        " << endl;
    cout << "=================================" << endl;
}

void Screens::loginOptions() {
    cout << "1. Login as Client" << endl;
    cout << "2. Login as Employee" << endl;
    cout << "3. Login as Admin" << endl;
    cout << "0. Exit" << endl;
    cout << "Choice: ";
}

int Screens::loginAs() {
    int choice;
    cin >> choice;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    return choice;
}

void Screens::invalid(int c) {
    cout << "Invalid Choice (" << c << "), Please try again." << endl;
}

void Screens::logout() {
    cout << "Good Bye... Thank you for using our system!" << endl;
}

void Screens::loginScreen(int c)
{
    int id;
    string password;

    cout << "\nEnter ID: ";
    cin >> id;

    cout << "Enter Password: ";
    cin >> password;

    switch (c)
    {
    case 1: // Client
    {
        Client* client = ClientManager::login(id, password);

        if (client != nullptr)
        {
            cout << "\nLogin Successful! Welcome "
                << client->getName() << endl;

            ClientManager::clientOptions(client);

            delete client;
        }
        else
        {
            cout << "\nInvalid ID or Password!\n";
        }

        break;
    }

    case 2: // Employee
    {
        Employee* employee = EmployeeManager::login(id, password);

        if (employee != nullptr)
        {
            cout << "\nLogin Successful! Welcome "
                << employee->getName() << endl;

            EmployeeManager::employeeOptions(employee);

            delete employee;
        }
        else
        {
            cout << "\nInvalid ID or Password!\n";
        }

        break;
    }

    case 3: // Admin
    {
        Admin* admin = AdminManger::login(id, password);

        if (admin != nullptr)
        {
            cout << "\nLogin Successful! Welcome "
                << admin->getName() << endl;

            AdminManger::AdminOptions(admin);

            delete admin;
        }
        else
        {
            cout << "\nInvalid ID or Password!\n";
        }

        break;
    }

    default:
        cout << "Invalid Choice!" << endl;
    }
}

void Screens::runApp() {
    int choice;
    do {
        welcome();
        loginOptions();
        choice = loginAs();

        if (choice == 0) {
            logout();
            break;
        }
        else if (choice >= 1 && choice <= 3) {
            loginScreen(choice);
        }
        else {
            invalid(choice);
        }

        cout << "\nPress Enter to continue...";
        cin.get();
        cout << endl;
    } while (choice != 0);
}
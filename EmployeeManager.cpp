#include "EmployeeManager.h"
#include <iostream>
#include <fstream>
#include "FileManager.h"
#include "Phase02.h"
using namespace std;

// ---------------- Menu ----------------
void EmployeeManager::printEmployeeMenu()
{
    cout << "========== EMPLOYEE MENU ==========" << endl;
    cout << "1. Add Client" << endl;
    cout << "2. Search Client" << endl;
    cout << "3. Update Client" << endl;
    cout << "4. Show All Clients" << endl;
    cout << "0. Logout" << endl;
    cout << "Choice: ";
}

// ---------------- Add Client ----------------
void EmployeeManager::newClient(Employee* employee)
{
    FileManager fm;

    int id = FilesHelper::getLast("LastClient.txt") + 1;
    string name, pass;
    double balance;

    cout << "ID: " << id << endl;
    cout << "Name: ";
    cin.ignore();
    getline(cin, name);
    cout << "Password: ";
    cin >> pass;
    cout << "Balance: ";
    cin >> balance;

    Client c(id, name, pass, balance);
    fm.addClient(c);

    cout << "Client Added Successfully." << endl;
}

// ---------------- List All Clients ----------------
void EmployeeManager::listAllClients(Employee* employee)
{
    FileManager fm;
    fm.getAllClients();
}

// ---------------- Search For Client ----------------
void EmployeeManager::searchForClient(Employee* employee)
{
    int id;
    cout << "Enter Client ID: ";
    cin >> id;

    Client* client = employee->searchClient(id);

    if (client != nullptr)
    {
        cout << endl;
        cout << "Client Found Successfully." << endl;
        client->Display();

        delete client;
    }
    else
    {
        cout << endl;
        cout << "Client Not Found." << endl;
    }
}

// ---------------- Edit Client Info ----------------
void EmployeeManager::editClientInfo(Employee* employee)
{
    FileManager fm;

    int id;
    cout << "Client ID: " << endl;
    cin >> id;

    Client* client = employee->searchClient(id);
    if (client == nullptr) {
        cout << "Client Not Found" << endl;
        return;
    }

    int choice;
    cout << "1. Update Name" << endl;
    cout << "2. Update Password" << endl;
    cout << "3. Update Name & Password" << endl;
    cout << "Choice: ";
    cin >> choice;

    switch (choice) {
    case 1:
    {
        string name;
        cout << "New Name: " << endl;
        cin.ignore();
        getline(cin, name);
        client->setName(name);
        break;
    }
    case 2:
    {
        string pass;
        cout << "New Password: " << endl;
        cin.ignore();
        getline(cin, pass);
        client->setPassword(pass);
        break;
    }
    case 3:
    {
        string name, pass;
        cout << "New Name: ";
        cin.ignore();
        getline(cin, name);
        client->setName(name);

        cout << "New Password: ";
        getline(cin, pass);
        client->setPassword(pass);
        break;
    }
    default:
        cout << "Invalid Choice." << endl;
        delete client;
        return;
    }

    fm.UpdateClient(*client);
    cout << endl;
    cout << "Client Updated Successfully." << endl;

    delete client;
}

// ---------------- Login ----------------
Employee* EmployeeManager::login(int id, string password)
{
    ifstream file("Employees.txt");

    string line;

    while (getline(file, line))
    {
        if (line.empty())
            continue;

        Employee emp = Parser::parseToEmployee(line);

        if (emp.getID() == id &&
            emp.getPassword() == password)
        {
            file.close();
            return new Employee(emp);
        }
    }

    file.close();
    return nullptr;
}

// ---------------- Employee Options (single menu iteration) ----------------
bool EmployeeManager::employeeOptions(Employee* employee)
{
    int choice;

    printEmployeeMenu();
    cin >> choice;

    switch (choice)
    {
    case 1:
        newClient(employee);
        break;

    case 2:
        searchForClient(employee);
        break;

    case 3:
        editClientInfo(employee);
        break;

    case 4:
        listAllClients(employee);
        break;

    case 0:
        return false;

    default:
        cout << "Invalid Choice." << endl;
        break;
    }

    return true;
}
#include <iostream>
#include <string>
#include "Client.h"
#include "Employee.h"
#include "Admin.h"
#include "FileManager.h"
#include "Phase02.h"
using namespace std;
//Adding Functions 
void addClient(FileManager& fm) {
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
void addEmployee(FileManager& fm) {
    int id = FilesHelper::getLast("LastEmployee.txt") + 1;
    string name, pass;
    double salary;

    cout << "ID: " << id << endl;
    cout << "Name: ";
    cin.ignore();
    getline(cin, name);
    cout << "Password: ";
    cin >> pass;
    cout << "Salary: ";
    cin >> salary;

    Employee e(id, name, pass, salary);
    fm.addEmployee(e);

    cout << "Employee Added Successfully." << endl;
}
void addAdmin(FileManager& fm) {
    int id = FilesHelper::getLast("LastAdmin.txt") + 1;
    string name, pass;
    double salary;

    cout << "ID: " << id << endl;
    cout << "Name: ";
    cin.ignore();
    getline(cin, name);
    cout << "Password: ";
    cin >> pass;
    cout << "Salary: ";
    cin >> salary;

    Admin a(id, name, pass, salary);
    fm.addAdmin(a);

    cout << "Admin Added Successfully." << endl;
}
//Serching Functions
void searchClient(FileManager& fm) {
    Employee emp(0, "Employee", "12345678", 5000);

    int id;
    cout << "Enter Client ID: ";
    cin >> id;

    Client* client = emp.searchClient(id);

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
        cout << "Client Not Found.";
    }
}
void searchEmployee(FileManager& fm) {
    Admin emp(0, "Employee", "12345678", 5000);

    int id;
    cout << "Enter Employee ID: ";
    cin >> id;

    Employee* Emp = emp.searchEmployee(id);

    if (Emp != nullptr)
    {
        cout << endl;
        cout << "Employee Found Successfully." << endl;
        Emp->Display();

        delete Emp;
    }
    else
    {
        cout << endl;
        cout << "Employee Not Found.";
    }
}
//Updating Functions
void UpdateClient(FileManager& fm) {
    Employee emp(0, "Em", "Emp@1", 5000);
    int id; cout << "Client ID: " << endl;
    cin >> id;
    Client* client = emp.searchClient(id);
    if (client == nullptr) {
        cout << "Client Not Found" << endl;
        return;
    }
    int choice; 
    cout << "1. Update Name" << endl;
    cout << "2. Update Password" << endl;
    cout << "3. Update Name & Password"<<endl;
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
        cin.ignore();
        getline(cin, pass);
        client->setPassword(pass);
        break;
    }
    }
    
    fm.UpdateClient(*client);
    cout << endl;
    cout << "Client Updated Successfully." << endl;
    

}
void UpdateEmployee(FileManager& fm) {
    Admin admin(0, "Admin", "12345678", 5000);

    int id;
    cout << "Employee ID: ";
    cin >> id;

    Employee* emp = admin.searchEmployee(id);

    if (emp == nullptr)
    {
        cout << "Employee Not Found." << endl;
        return;
    }

    int choice;

    cout << "1. Update Name" << endl;
    cout << "2. Update Password"<<endl;
    cout << "3. Update Salary"<<endl;
    cout << "4. Update All"<<endl;
    cout << "Choice: ";
    cin >> choice;

    cin.ignore();

    switch (choice)
    {
    case 1:
    {
        string name;
        cout << "New Name: ";
        getline(cin, name);
        emp->setName(name);
        break;
    }

    case 2:
    {
        string pass;
        cout << "New Password: ";
        getline(cin, pass);
        emp->setPassword(pass);
        break;
    }

    case 3:
    {
        double salary;
        cout << "New Salary: ";
        cin >> salary;
        emp->setSalary(salary);
        break;
    }

    case 4:
    {
        string name, pass;
        double salary;

        cout << "New Name: ";
        getline(cin, name);

        cout << "New Password: ";
        getline(cin, pass);

        cout << "New Salary: ";
        cin >> salary;

        emp->setName(name);
        emp->setPassword(pass);
        emp->setSalary(salary);
        break;
    }

    default:
        cout << "Invalid Choice"<<endl;
    }

    fm.UpdateEmployee(*emp);
    cout << endl;
    cout << "Employee Updated Successfully." << endl;

    delete emp;
}
//Clearing Functions
void ClearClients(FileManager& fm) {
    fm.removeAllClients();
    cout << "Clients File was Cleard." << endl;
}
void ClearEmployees(FileManager& fm) {
    fm.removeAllEmployees();
    cout << "EMployees File was Cleard." << endl;
}
void ClearAdmins(FileManager& fm) {
    fm.removeAllAdmins();
    cout << "Admins File was Cleard." << endl;
}
//Showing Functions
void ShowAllClients(FileManager& fm) {
    fm.getAllClients();
}
void ShowAllEmployees(FileManager& fm) {
    fm.getAllEmployees();
}
void ShowAllAdmins(FileManager& fm) {
    fm.getAllAdmins();
}
//Client Operations Function
void Deposit(FileManager& fm) {
    Employee emp(0, "Em", "Emp@1", 5000);
    int id; double amount;
    cout << "Enter Client ID: ";
    cin >> id;
    
    Client* client = emp.searchClient(id);
    if (client != nullptr) {
        cout << "Enter Ammount: ";
        cin >> amount;
        client->deposit(amount);
        fm.UpdateClient(*client);
        delete client;
    }
    else {
        cout << "Client Not Found" << endl;
    }

}
void Withdraw(FileManager& fm) {
    Employee emp(0, "Em", "Emp@1", 5000);
    int id; double amount;
    cout << "Enter Client ID: ";
    cin >> id;
    
    Client* client = emp.searchClient(id);
    if (client != nullptr) {
        cout << "Enter Ammount: ";
        cin >> amount;
        client->withdraw(amount);
        fm.UpdateClient(*client);
        delete client;
    }
    else {
        cout << "Client Not Found" << endl;
    }
}
void Transfer(FileManager& fm) {
    Employee emp(0, "Em", "Emp@1", 5000);
    int SenderId, RecieverId;
    double amount;
    cin >> SenderId; cout << "Sender ID: " << endl;
    cin >> RecieverId; cout << "Reciever ID: " << endl;
    Client* Sender = emp.searchClient(SenderId);
    Client* Reciever = emp.searchClient(RecieverId);
    if (Sender != nullptr && Reciever != nullptr) {
        cout << "Amount: ";
        cin >> amount;
        Sender->transferto(amount, *Reciever);
        fm.UpdateClient(*Sender);
        fm.UpdateClient(*Reciever);
        cout << endl;
        cout << "Sender:" << endl;
        Sender->Display();

        cout << endl;
        cout << "Receiver:" << endl;
        Reciever->Display();

        delete Sender;
        delete Reciever;
    }
    else
    {
        cout << "Sender Or Reciever Not found." << endl;
    }

}
void CheckBalance(FileManager& fm) {
    Employee emp(0, "Em", "Emp@1", 5000);
    int id; 
    cout << "Enter Client ID: ";
    cin >> id;
    Client* client = emp.searchClient(id);
    if (client != nullptr) {
        client->checkBalance();
        delete client;
    }
    else {
        cout << "Client Not found." << endl;
    }
}
// Menues Functions
void clientMenu(FileManager& fm)
{
    int choice;

    do
    {
        cout << "========== CLIENT MENU ==========" << endl;
        cout << "1. Deposit" << endl;
        cout << "2. Withdraw" << endl;
        cout << "3. Transfer" << endl;
        cout << "4. Check Balance" << endl;
        cout << "0. Back" << endl;
        cout << "Choice: ";
        cin >> choice;

        switch (choice)
        {

        case 1:
            Deposit(fm);
            break;

        case 2:
            Withdraw(fm);
            break;

        case 3:
            Transfer(fm);
            break;

        case 4:
            CheckBalance(fm);
            break;

        case 0:
            break;

        default:
            cout << "Invalid Choice." << endl;
        }

    } while (choice != 0);
}
void employeeMenu(FileManager& fm)
{
    int choice;
    do
    {
        cout << "========== EMPLOYEE MENU ==========" << endl;
        cout << "1. Add Client" << endl;
        cout << "2. Search Client" << endl;
        cout << "3. Update Client" << endl;
        cout << "4. Show All Clients" << endl;
        cout << "0. Back" << endl;
        cout << "Choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            addClient(fm);
            break;

        case 2:
            searchClient(fm);
            break;

        case 3:
            UpdateClient(fm);
            break;

        case 4:
            fm.getAllClients();
            break;

        case 0:
            break;

        default:
            cout << "Invalid Choice.\n";
        }

    } while (choice != 0);
}
void adminMenu(FileManager& fm)
{
    int choice;

    do
    {
        cout << "========== ADMIN MENU ==========" << endl;
        cout << "1. Add Client" << endl;
        cout << "2. Search Client" << endl;
        cout << "3. Update Client" << endl;
        cout << "4. Clear Client" << endl;
        cout << "5. Show All Clients" << endl;
        cout << "===============================" << endl;
        cout << "6. Add Employee" << endl;
        cout << "7. Search Employee" << endl;
        cout << "8. Update Employee" << endl;
        cout << "9. Show all Employees" << endl;
        cout << "10. Clear Employee" << endl;
        cout << "===============================" << endl;
        cout << "11. Add Admin" << endl;
        cout << "12. Clear Admin" << endl;
        cout << "13. Show All Admins" << endl;
        cout << "0. Back"<<endl;
        cout << "Choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            addClient(fm);
            break;

        case 2:
            searchClient(fm);
            break;

        case 3:
            UpdateClient(fm);
            break;

        case 4:
            ClearClients(fm);
            cout << "Clients Removed Successfully." << endl;
            break;

        case 5:
            fm.getAllClients();
            break;
        case 6:
            addEmployee(fm);
            break;

        case 7:
            searchEmployee(fm);
            break;

        case 8:
            UpdateEmployee(fm);
            break;

        case 9:
            ShowAllEmployees(fm);
            break;

        case 10:
            ClearEmployees(fm);
            cout << "Employees Removed Successfully."<<endl;
            break;
        case 11:
            addAdmin(fm);
            break;
        case 12:
            ClearAdmins(fm);
            cout << "Admins Removed Successfully." << endl;
            break;
        case 13:
            ShowAllAdmins(fm);
            break;
        case 0:
            break;
        default:
            cout << "Invalid Choice."<<endl;
        }

    } while (choice != 0);
}

int main()
{
    FileManager fm;
    int choice;
    do
    {
        cout << "================================="<<endl;
        cout << "        BANK MANAGEMENT SYSTEM"<<endl;
        cout << "================================="<<endl;
        cout << "1. Client Operations"<<endl;
        cout << "2. Employee Operations" << endl;
        cout << "3. Admin Operations" << endl;;
        cout << "0. Exit" << endl;;
        cout << "Choice: ";
        cin >> choice;
        switch (choice)
        {
        case 1:
            clientMenu(fm);
            break;
        case 2:
            employeeMenu(fm);
            break;
        case 3:
            adminMenu(fm);
            break;
        case 0:
            cout << "Good Bye..."<<endl;
            break;
        default:
            cout << "Invalid Choice"<<endl;
        }
    } while (choice != 0);
    return 0;
} 
#include "AdminManger.h"
#include "FileManager.h"
#include "Phase02.h"
#include <fstream>
#include <vector>
using namespace std;


void AdminManger::printEmployeeMenu()
{
    cout << "========== ADMIN MENU ==========" << endl;
    cout << "1. Add Client" << endl;
    cout << "2. Search Client" << endl;
    cout << "3. Update Client" << endl;
    cout << "4. Clear Clients" << endl;
    cout << "5. Show All Clients" << endl;

    cout << "===============================" << endl;

    cout << "6. Add Employee" << endl;
    cout << "7. Search Employee" << endl;
    cout << "8. Update Employee" << endl;
    cout << "9. Show All Employees" << endl;
    cout << "10. Clear Employees" << endl;

    cout << "===============================" << endl;

    cout << "11. Add Admin" << endl;
    cout << "12. Clear Admins" << endl;
    cout << "13. Show All Admins" << endl;

    cout << "0. Logout" << endl;
}

Admin* AdminManger::login(int id, string password)
{
    FileManager fm;

    ifstream file("Admins.txt");

    string line;

    while (getline(file, line))
    {
        if (line.empty())
            continue;

        Admin admin = Parser::parseToAdmin(line);

        if (admin.getID() == id &&
            admin.getPassword() == password)
        {
            file.close();

            return new Admin(admin);
        }
    }

    file.close();

    return nullptr;
}

bool AdminManger::AdminOptions(Admin* admin)
{
    FileManager fm;

    int choice;

    do
    {
        printEmployeeMenu();

        cout << "Choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
        {
            int id = FilesHelper::getLast("LastClient.txt") + 1;

            string name, pass;
            double balance;

            cin.ignore();

            cout << "Name: ";
            getline(cin, name);

            cout << "Password: ";
            getline(cin, pass);

            cout << "Balance: ";
            cin >> balance;

            Client c(id, name, pass, balance);

            fm.addClient(c);

            cout << "Client Added Successfully.\n";

            break;
        }

        case 2:
        {
            int id;

            cout << "Client ID: ";
            cin >> id;

            Client* client = admin->searchClient(id);

            if (client != nullptr)
            {
                client->Display();
                delete client;
            }
            else
            {
                cout << "Client Not Found.\n";
            }

            break;
        }

        case 3:
        {
            int id;

            cout << "Client ID: ";
            cin >> id;

            Client* client = admin->searchClient(id);

            if (client != nullptr)
            {
                int op;

                cout << "\n1. Update Name\n";
                cout << "2. Update Password\n";
                cout << "Choice: ";
                cin >> op;

                cin.ignore();

                switch (op)
                {
                case 1:
                {
                    string name;

                    cout << "New Name: ";
                    getline(cin, name);

                    client->setName(name);

                    break;
                }

                case 2:
                {
                    string pass;

                    cout << "New Password: ";
                    getline(cin, pass);

                    client->setPassword(pass);

                    break;
                }

                default:
                    cout << "Invalid Choice.\n";
                }

                fm.UpdateClient(*client);

                cout << "Updated Successfully.\n";

                delete client;
            }
            else
            {
                cout << "Client Not Found.\n";
            }

            break;
        }

        case 4:
        {
            fm.removeAllClients();

            cout << "Clients Removed Successfully.\n";

            break;
        }

        case 5:
        {
            fm.getAllClients();

            break;
        }

        case 6:
        {
            int id = FilesHelper::getLast("LastEmployee.txt") + 1;

            string name, pass;
            double salary;

            cin.ignore();

            cout << "Name: ";
            getline(cin, name);

            cout << "Password: ";
            getline(cin, pass);

            cout << "Salary: ";
            cin >> salary;

            Employee e(id, name, pass, salary);

            fm.addEmployee(e);

            cout << "Employee Added Successfully.\n";

            break;
        }

        case 7:
        {
            int id;

            cout << "Employee ID: ";
            cin >> id;

            Employee* emp = admin->searchEmployee(id);

            if (emp != nullptr)
            {
                emp->Display();
                delete emp;
            }
            else
            {
                cout << "Employee Not Found.\n";
            }

            break;
        }

        case 8:
        {
            int id;

            cout << "Employee ID: ";
            cin >> id;

            Employee* emp = admin->searchEmployee(id);

            if (emp != nullptr)
            {
                int op;

                cout << "\n1. Update Name\n";
                cout << "2. Update Password\n";
                cout << "3. Update Salary\n";
                cout << "Choice: ";
                cin >> op;

                cin.ignore();

                switch (op)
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

                default:
                    cout << "Invalid Choice.\n";
                }

                fm.UpdateEmployee(*emp);

                cout << "Employee Updated Successfully.\n";

                delete emp;
            }
            else
            {
                cout << "Employee Not Found.\n";
            }

            break;
        }

        case 9:
        {
            fm.getAllEmployees();

            break;
        }

        case 10:
        {
            fm.removeAllEmployees();

            cout << "Employees Removed Successfully.\n";

            break;
        }

        case 11:
        {
            int id = FilesHelper::getLast("LastAdmin.txt") + 1;

            string name, pass;
            double salary;

            cin.ignore();

            cout << "Name: ";
            getline(cin, name);

            cout << "Password: ";
            getline(cin, pass);

            cout << "Salary: ";
            cin >> salary;

            Admin a(id, name, pass, salary);

            fm.addAdmin(a);

            cout << "Admin Added Successfully.\n";

            break;
        }

        case 12:
        {
            fm.removeAllAdmins();

            cout << "Admins Removed Successfully.\n";

            break;
        }

        case 13:
        {
            fm.getAllAdmins();

            break;
        }
        case 0:
        {
            cout << "Logging Out...\n";

            delete admin;

            return true;
        }

        default:
            cout << "Invalid Choice." << endl;
        }

    } while (true);
}
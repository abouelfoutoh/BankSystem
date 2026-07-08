#include "FileManager.h"
#include "DataSourceInterface.h"
#include "Phase02.h"
#include <fstream>


    // ================= Add =================

    void FileManager::addClient(Client& obj) 
    {
        FilesHelper::saveClient(obj);
    }

    void FileManager::addEmployee(Employee& obj) 
    {
        FilesHelper::saveEmployee(
            "Employees.txt",
            "LastEmployee.txt",
            obj
        );
    }

    void FileManager::addAdmin(Admin& obj) 
    {
        FilesHelper::saveAdmin(
            "Admins.txt",
            "LastAdmin.txt",
            obj
        );
    }

    // ================= Get All =================

    void FileManager::getAllClients()
    {
        FilesHelper::fetchClients();
    }

    void FileManager::getAllEmployees()
    {
        FilesHelper::fetchEmployees();
    }

    void FileManager::getAllAdmins()
    {
        FilesHelper::fetchAdmins();
    }

    // ================= Remove All =================

    void FileManager::removeAllClients()
    {
        FilesHelper::clearFile(
            "Clients.txt",
            "LastClient.txt"
        );
    }

    void FileManager::removeAllEmployees() 
    {
        FilesHelper::clearFile(
            "Employees.txt",
            "LastEmployee.txt"
        );
    }

    void FileManager::removeAllAdmins()
    {
        FilesHelper::clearFile(
            "Admins.txt",
            "LastAdmin.txt"
        );
    }

    // ================= Update =================

    void FileManager::UpdateClient(Client& updatedClient)
    {
        vector<Client> clients;

        ifstream file("Clients.txt");
        string line;

        while (getline(file, line))
        {
            if (line.empty()) continue;

            Client c = Parser::parseToClient(line);

            if (c.getID() == updatedClient.getID())
            {
                c = updatedClient;
            }

            clients.push_back(c);
        }

        file.close();

        FilesHelper::clearFile("Clients.txt", "LastClient.txt");

        for (Client& c : clients)
        {
            FilesHelper::saveClient(c);
        }
    }

    void FileManager::UpdateEmployee(Employee& updatedEmployee)
    {
        vector<Employee> employees;

        ifstream file("Employees.txt");
        string line;

        while (getline(file, line))
        {
            if (line.empty()) continue;

            Employee e = Parser::parseToEmployee(line);

            if (e.getID() == updatedEmployee.getID())
            {
                e = updatedEmployee;
            }

            employees.push_back(e);
        }

        file.close();

        FilesHelper::clearFile("Employees.txt", "LastEmployee.txt");

        for (Employee& e : employees)
        {
            FilesHelper::saveEmployee(
                "Employees.txt",
                "LastEmployee.txt",
                e
            );
        }
    }

    void FileManager::UpdateAdmin(Admin& updatedAdmin)
    {
        vector<Admin> admins;

        ifstream file("Admins.txt");
        string line;

        while (getline(file, line))
        {
            if (line.empty()) continue;

            Admin a = Parser::parseToAdmin(line);

            if (a.getID() == updatedAdmin.getID())
            {
                a = updatedAdmin;
            }

            admins.push_back(a);
        }

        file.close();

        FilesHelper::clearFile("Admins.txt", "LastAdmin.txt");

        for (Admin& a : admins)
        {
            FilesHelper::saveAdmin(
                "Admins.txt",
                "LastAdmin.txt",
                a
            );
        }
    }



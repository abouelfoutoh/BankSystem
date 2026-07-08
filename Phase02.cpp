#include "Phase02.h"
#include <fstream>

using namespace std;

     void FilesHelper::saveClient(Client c)
    {
        ofstream file("Clients.txt", ios::app);
        if (file.is_open())
        {
            file << c.getID() << "|"
                << c.getName() << "|"
                << c.getPassword() << "|"
                << c.getBalance() << endl;
            file.close();
            saveLast("LastClient.txt", c.getID());
        }
    }

     void FilesHelper::saveEmployee(string fileName, string lastIdFile, Employee e)
    {
        ofstream file(fileName, ios::app);
        if (file.is_open())
        {
            file << e.getID() << "|"
                << e.getName() << "|"
                << e.getPassword() << "|"
                << e.getSalary() << endl;
            file.close();
            saveLast(lastIdFile, e.getID());
        }
    }

     void FilesHelper::saveAdmin(string fileName, string lastIdFile, Admin a)
    {
        ofstream file(fileName, ios::app);
        if (file.is_open())
        {
            file << a.getID() << "|"
                << a.getName() << "|"
                << a.getPassword() << "|"
                << a.getSalary() << endl;
            file.close();
            saveLast(lastIdFile, a.getID());
        }
    }

     void FilesHelper::fetchClients()
    {
        ifstream file("Clients.txt");
        if (file.is_open())
        {
            string line;
            while (getline(file, line))
            {
                Client c = Parser::parseToClient(line);
                c.Display();
            }
            file.close();
        }
    }

     void FilesHelper::fetchEmployees()
    {
        ifstream file("Employees.txt");
        if (file.is_open())
        {
            string line;
            while (getline(file, line))
            {
                Employee e = Parser::parseToEmployee(line);
                e.Display();
            }
            file.close();
        }
    }

     void FilesHelper::fetchAdmins()
    {
        ifstream file("Admins.txt");
        if (file.is_open())
        {
            string line;
            while (getline(file, line))
            {
                Admin a = Parser::parseToAdmin(line);
                a.Display();
            }
            file.close();
        }
    }

     void FilesHelper::saveLast(string fileName, int id)
    {
        ofstream file(fileName);
        if (file.is_open())
        {
            file << id;
            file.close();
        }
    }

     int FilesHelper::getLast(string fileName)
    {
        ifstream file(fileName);
        int id = 0;
        if (file.is_open())
        {
            file >> id;
            file.close();
        }
        return id;
    }

     void FilesHelper::clearFile(string fileName, string lastIdFile)
    {
        ofstream file(fileName);
        if (file.is_open())
        {
            file.close();
        }
        saveLast(lastIdFile, 0);
    }



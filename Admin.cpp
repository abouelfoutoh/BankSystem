#include "Admin.h"
#include "Parser.h"
#include "Phase02.h"
#include <string>
#include <sstream>
#include <fstream>
    Admin::Admin(int id, string name, string password, double salary) : Employee(id, name, password, salary) {};
    void Admin::Display() {
        cout << "==========================================" << endl;
        cout << "Admin Information" << endl;
        cout << "==========================================" << endl;
        cout << "ID      : " << getID() << endl;
        cout << "Name    : " << getName() << endl;
        cout << "Salary : " << getSalary() << " EGP" << endl;
        cout << "=============================" << endl;
    }
    // 1.(List All Employees)
    void Admin::listEmployees() {
        ifstream file("Employees.txt");
        if (!file.is_open()) {
            cout << "Error: Could not open Employees file!" << endl;
            return;
        }
        string line;
        cout << "\n--- All Employees List ---\n";
        while (getline(file, line)) {
            if (line.empty()) continue;
            Employee e = Parser::parseToEmployee(line);
            e.Display();
        }
        file.close();
    }

    // 2.(Search Employee by ID)
    Employee* Admin::searchEmployee(int id) {
        ifstream file("Employees.txt");
        if (!file.is_open()) {
            cout << "Error: Could not open Employees file!" << endl;
            return nullptr;
        }
        string line;
        while (getline(file, line)) {
            if (line.empty()) continue;
            Employee e = Parser::parseToEmployee(line);
            if (e.getID() == id) {
                file.close();
                return new Employee(e);
            }
        }
        file.close();
        return nullptr;
    }

    // 3.(Edit Employee Info)
    bool Admin::editEmployee(int id, string newName, string newPassword, double newSalary) {
        ifstream file("Employees.txt");
        if (!file.is_open()) {
            cout << "Error: Could not open Employees file!" << endl;
            return false;
        }

        vector<Employee> employeesList;
        string line;
        bool found = false;

        while (getline(file, line)) {
            if (line.empty()) continue;
            Employee e = Parser::parseToEmployee(line);
            if (e.getID() == id) {
                e.setName(newName);
                e.setPassword(newPassword);
                e.setSalary(newSalary);
                found = true;
            }
            employeesList.push_back(e);
        }
        file.close();

        if (!found) {
            cout << "Employee with ID " << id << " not found!" << endl;
            return false;
        }

        ofstream outFile("Employees.txt", ios::trunc);
        for (Employee& e : employeesList) {
            outFile << e.getID() << "|" << e.getName() << "|" << e.getPassword() << "|" << e.getSalary() << endl;
        }
        outFile.close();
        cout << "Employee data updated successfully!" << endl;
        return true;
    }
    // 4.(Add Employee)
    void Admin::addEmployee(Employee& employee)
    {
        FilesHelper::saveEmployee(
            "Employees.txt",
            "LastEmployee.txt",
            employee
        );
    }


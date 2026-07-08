#include "Person.h"
using namespace std;

Person::Person(int id, string name, string password) :id(id) {
    setName(name);
    setPassword(password);
};
    //setters
    void Person::setID(int ID) { id = ID; }
    void Person::setName(string n) {
        if (Validation::ValidName(n)) {
            name = n;
        }
        else {
            name = "Invalid_Name";
            cout << "Warning: Name must be alphabetic and 3-20 characters." << endl;
        }

    }
    void Person::setPassword(string p) {
        if (Validation::ValidPass(p)) {
            password = p;
        }
        else {
            password = "Invalid_Pass";
            cout << "Warning: Password must be 8-20 characters, no spaces, with special characters." << endl;
        }
    }
    //getters
    int Person::getID() { return id; }
    string Person::getName() { return name; }
    string Person::getPassword() { return password; }


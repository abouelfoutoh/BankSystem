#pragma once
#include <iostream>
#include <string>
#include "Validation.h"

using namespace std;

class Person
{
protected:
    int id;
    string name;
    string password;

public:
    Person(int id, string name, string password);

    void setName(string name);
    void setPassword(string password);
    void setID(int ID);

    int getID() ;
    string getName() ;
    string getPassword() ;

    virtual void Display() = 0;
};
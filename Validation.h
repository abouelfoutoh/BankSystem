#pragma once

#include <string>

using namespace std;

class Validation
{
public:
    static bool ValidName(string name);
    static bool ValidPass(string password);
    static bool isValidBalance(double balance);
    static bool isValidSalary(double salary);
};
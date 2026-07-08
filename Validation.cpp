#include "Validation.h"
#include<string>
using namespace std;
bool Validation::ValidName(string name) {
        if (name.length() < 3 || name.length() > 20) return false;
        for (int i = 0; i < name.length(); i++) {
            char c = name[i];
            bool isAlpha = (c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z');
            bool isSpace = (c == ' ');
            if (!isAlpha && !isSpace) return false;
        }
        return true;
    }

     bool Validation::ValidPass(string password) {
        if (password.length() < 8 || password.length() > 20) return false;
        bool hasSpecial = false;
        for (int i = 0; i < password.length(); i++) {
            char c = password[i];
            if (c == ' ') return false;
            bool isAlphaNum = (c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z') || (c >= '0' && c <= '9');
            if (!isAlphaNum) hasSpecial = true;
        }
        return hasSpecial;
    }
     bool Validation::isValidBalance(double balance) {
        return balance >= 1500;
    }
     bool Validation::isValidSalary(double salary) {
        return salary >= 5000;
    }

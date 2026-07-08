#include "Client.h"

using namespace std;
    Client::Client(int id, string name, string password, double balance) :Person(id, name, password) {
        setBalance(balance);
    };
    void Client::setBalance(double b) {
        if (Validation::isValidBalance(b)) {
            balance = b;
        }
        else {
            balance = 1500;
            cout << "Warning: Minimum balance is 1500. Set to 1500." << endl;
        }
    }
    double Client:: getBalance() { return balance; }
    void Client:: deposit(double amount) {
        if (amount > 0) {
            balance = balance + amount;
            cout << "Dear, " << getName() << " Your Deposit of " << amount << " EGP Has been Successfully" << endl;
            cout << "Your Balance is: " << balance << endl << endl;
        }
        else {
            cout << "No Enough Balance" << endl;
        }
    }
    void Client::withdraw(double amount) {
        if (balance > 0 && (balance - amount) >= 1500) {
            balance = balance - amount;
            cout << "Dear, " << getName() << " Your withdraw of " << amount << " EGP Has been Successfully" << endl;
            cout << "Your Balance is: " << balance << endl << endl;
        }
        else {
            cout << "Withdrawal denied! Must maintain the minimum balance of 1500" << endl;
        }
    }
    void Client::transferto(double amount, Client& recipient) {
        if (amount > 0 && (balance - amount) >= 1500) {
            balance = balance - amount;
            recipient.deposit(amount);
            cout << "Dear, " << getName() << " Your Money Transfert to " << recipient.getName() << " Has been Successfully transferred with " << amount << " EGP" << endl << endl;
        }
        else {
            cout << "Transfer denied! Insufficient funds or violates minimum balance rule." << endl;
        }
    }

    void Client::checkBalance() {
        cout << "Dear, " << getName() << " Your Valance is: " << balance << endl;
    }

    void Client::Display() {
        cout << "==========================================" << endl;
        cout << "Client Information" << endl;
        cout << "==========================================" << endl;
        cout << "ID      : " << getID() << endl;
        cout << "Name    : " << getName() << endl;
        cout << "Balance : " << balance << " EGP" << endl;
        cout << "=============================" << endl;
    }


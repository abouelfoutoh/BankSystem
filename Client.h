#pragma once

#include "Person.h"

class Client : public Person
{
private:
    double balance=1500;

public:
    Client(int id, string name, string password, double balance);

    void checkBalance();
    void setBalance(double b);

    double getBalance() ;

    void deposit(double amount);

    void withdraw(double amount);

    void transferto(double amount, Client& recipient);

    void Display() override;
};
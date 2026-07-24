#pragma once

#include "Client.h"
#include "Person.h"

class ClientManager
{
public:
    static void printClientMenu();

    static void updatePassword(Person* person);

    static Client* login(int id, string password);

    static bool clientOptions(Client* client);
};

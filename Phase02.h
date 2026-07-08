#pragma once

#include "Parser.h"

class FilesHelper
{
public:

    static void saveLast(string fileName, int id);

    static int getLast(string fileName);

    static void saveClient(Client c);

    static void saveEmployee(string fileName, string lastIdFile, Employee e);

    static void saveAdmin(string fileName, string lastIdFile, Admin a);

    static void fetchClients();

    static void fetchEmployees();

    static void fetchAdmins();

    static void clearFile(string fileName, string lastIdFile);
};
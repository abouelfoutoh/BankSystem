#pragma once

#include <vector>
#include <string>

#include "Client.h"
#include "Employee.h"
#include "Admin.h"

using namespace std;

class Parser
{
public:

    static vector<string> split(const string& line, char delimiter = '|');

    static Client parseToClient(const string& line);

    static Employee parseToEmployee(const string& line);

    static Admin parseToAdmin(const string& line);
};
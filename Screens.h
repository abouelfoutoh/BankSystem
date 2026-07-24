#pragma once
#include <iostream>
#include <string>
#include <fstream>
#include <limits>
#include "Client.h"
#include "Employee.h"
#include "Admin.h"
#include "Parser.h"
#include"ClientManger.h"
#include"EmployeeManager.h"
#include "AdminManger.h"

class Screens
{
public:
    static void bankName();
    static void welcome();
    static void loginOptions();
    static int loginAs();
    static void invalid(int c);
    static void logout();
    static void loginScreen(int c);
    static void runApp();
};
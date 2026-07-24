#pragma once
#include"Admin.h"
using namespace std;
class AdminManger
{
public:
	static void printEmployeeMenu();
	static Admin* login(int id, string password);
	static bool AdminOptions(Admin* admin);
};


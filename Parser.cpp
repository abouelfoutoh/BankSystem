#include "Parser.h"
#include <sstream>
using namespace std;

    vector<string> Parser::split(const string& line, char delimiter ) {
        vector<string> tokens;
        stringstream ss(line);
        string token;
        while (getline(ss, token, delimiter)) {
            tokens.push_back(token);
        }
        return tokens;
    }

    Client Parser::parseToClient(const string& line) {
        vector<string> tokens = split(line);
        int id = stoi(tokens[0]);
        string name = tokens[1];
        string password = tokens[2];
        double balance = stod(tokens[3]);
        return Client(id, name, password, balance);
    }

    Employee Parser::parseToEmployee(const string& line) {
        vector<string> tokens = split(line);
        int id = stoi(tokens[0]);
        string name = tokens[1];
        string password = tokens[2];
        double salary = stod(tokens[3]);
        return Employee(id, name, password, salary);
    }

    Admin Parser::parseToAdmin(const string& line) {
        vector<string> tokens = split(line);
        int id = stoi(tokens[0]);
        string name = tokens[1];
        string password = tokens[2];
        double salary = stod(tokens[3]);
        return Admin(id, name, password, salary);
    }


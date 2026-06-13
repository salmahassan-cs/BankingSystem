#include "Parser.h"
#include <sstream>
#include <iostream>
 
vector<string> Parser::split(string line) {
    vector<string> result;
    stringstream ss(line);
    string part;

    while (getline(ss, part, ',')) {
        result.push_back(part);
    }

    return result;
}

 
Client Parser::parseToClient(string line) {
    vector<string> data = split(line);
     
    int id = stoi(data[0]);
    string name = data[1];
    string password = data[2];
    double balance = stod(data[3]);

    Client c(id,name, password, balance);
    
    return c;
}
 
Employee Parser::parseToEmployee(string line) {
    vector<string> data = split(line);
     

    int id = stoi(data[0]);
    string name = data[1];
    string password = data[2];
    double salary = stod(data[3]);

    Employee e(id,name, password, salary);
    
    return e;
}
 
Admin Parser::parseToAdmin(string line) {
    vector<string> data = split(line);
     

    int id = stoi(data[0]);
    string name = data[1];
    string password = data[2];
    double salary = stod(data[3]);

    Admin a(id,name, password, salary);
    return a;
}
 
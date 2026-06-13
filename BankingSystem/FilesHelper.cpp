#include "FilesHelper.h"
#include "Parser.h"
#include <fstream>
#include <iostream>

void FilesHelper::saveLast(string fileName, int id) {
    ofstream file(fileName);
    file << id;
    file.close();
}

int FilesHelper::getLast(string fileName) {
    ifstream file(fileName);
    int id  ;
    file >> id;
    file.close();
    return id;
}

void FilesHelper::saveClient(Client c) {
    int id = getLast("LastClientId.txt") + 1;
    c = Client( id, c.getName(), c.getPassword(), c.getBalance());
    ofstream file("Clients.txt", ios::app);
    file << c.getID() << "," << c.getName() << "," << c.getPassword() << "," << c.getBalance() << endl;
    file.close();
    saveLast("LastClientId.txt", id);
}

void FilesHelper::saveEmployee(Employee e) {
    int id = getLast("LastEmployeeId.txt") + 1;
    e = Employee(  id, e.getName(), e.getPassword(), e.getSalary());
    ofstream file("Employees.txt", ios::app);
    file << id<< "," << e.getName() << "," << e.getPassword() << "," << e.getSalary() << endl;
    file.close();
    saveLast("LastEmployeeId.txt", id);
}

void FilesHelper::saveAdmin(Admin a) {
    int id = getLast("LastAdminId.txt") + 1;
    a = Admin(id, a.getName(), a.getPassword(), a.getSalary());
    ofstream file("Admins.txt", ios::app);
    file << id << "," << a.getName() << "," << a.getPassword() << "," << a.getSalary() << endl;
    file.close();
    saveLast("LastAdminId.txt", id);
}

vector<Client> FilesHelper::getClients() {
    vector<Client> clients;
    ifstream file("Clients.txt");
    string line;
    while (getline(file, line)) {
        clients.push_back(Parser::parseToClient(line));
    }
    file.close();
    return clients;
}

vector<Employee> FilesHelper::getEmployees() {
    vector<Employee> employees;
    ifstream file("Employees.txt");
    string line;
    while (getline(file, line)) {
        employees.push_back(Parser::parseToEmployee(line));
    }
    file.close();
    return employees;
}

vector<Admin> FilesHelper::getAdmins() {
    vector<Admin> admins;
    ifstream file("Admins.txt");
    string line;
    while (getline(file, line)) {
        admins.push_back(Parser::parseToAdmin(line));
    }
    file.close();
    return admins;
}

void FilesHelper::clearFile(string fileName, string lastIdFile) {
    ofstream file(fileName, ios::trunc);
    file.close();
    saveLast(lastIdFile, 0);
}
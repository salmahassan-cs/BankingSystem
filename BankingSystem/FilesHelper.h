 //fileHelper.h
#pragma once
#include "Client.h"
#include "Employee.h"
#include "Admin.h"
#include <string>
#include <vector>
#include "Parser.h"
#include <fstream>
#include <iostream>
using namespace std;

class FilesHelper {
public:


    static void  saveLast(string fileName, int id) {
        ofstream file;
        file.open(fileName);
        file << id;
        file.close();
    }

   static int  getLast(string fileName) {
        ifstream file(fileName);
        int id;
        file >> id;
        file.close();
        return id;
    }

    static void  saveClient(Client c) {
        int id = getLast("LastClientId.txt") + 1;
        c = Client(id, c.getName(), c.getPassword(), c.getBalance());
        ofstream file("Clients.txt", ios::app);
        file << id << "," << c.getName() << "," << c.getPassword() << "," << c.getBalance() << endl;
        file.close();
        saveLast("LastClientId.txt", id);
    }

    static  void  saveEmployee(Employee e) {
        int id = getLast("LastEmployeeId.txt") + 1;
        e = Employee(id, e.getName(), e.getPassword(), e.getSalary());
        ofstream file("Employees.txt", ios::app);
        file << id << "," << e.getName() << "," << e.getPassword() << "," << e.getSalary() << endl;
        file.close();
        saveLast("LastEmployeeId.txt", id);
    }

    static void  saveAdmin(Admin a) {
        int id = getLast("LastAdminId.txt") + 1;
        a = Admin(id, a.getName(), a.getPassword(), a.getSalary());
        ofstream file("Admins.txt", ios::app);
        file << id << "," << a.getName() << "," << a.getPassword() << "," << a.getSalary() << endl;
        file.close();
        saveLast("LastAdminId.txt", id);
    }

    static void  getClients() {
        
            cout << "hi";
        ifstream file;
        file.open("Clients.txt");
            cout << "hi From File";

        string line;
        while (getline(file, line)) {
            clients.push_back(Parser::parseToClient(line));
            cout << "hi";
        }
        file.close();
        
    }

    static vector<Employee>  getEmployees() {
         
        ifstream file("Employees.txt");
        string line;
        while (getline(file, line)) {
            employees.push_back(Parser::parseToEmployee(line));
        }
        file.close();
        return employees;
    }

    static  vector<Admin>  getAdmins() {
        
        ifstream file("Admins.txt");
        string line;
        while (getline(file, line)) {
            Admins.push_back(Parser::parseToAdmin(line));
        }
        file.close();
        return Admins;
    }

    static void  clearFile(string fileName, string lastIdFile) {
        ofstream file;
        file.open(fileName, ios::trunc);
        file.close();
        saveLast(lastIdFile, 0);
    }
};

 
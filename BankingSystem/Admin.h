#pragma once
//Admin.h 
#include "Employee.h"
using namespace std;

class Admin : public Employee {
    

public:
     Admin() : Employee() {}
     Admin(int id, string name, string password, double salary) : Employee(id, name, password, salary) {}

    void  display() {
        Employee::display();
    }

    void  addEmployee(Employee& employee) {
        employees.push_back(employee);
    }
    Employee*  searchEmployee(int id) {
        for (int i = 0; i < employees.size(); i++) {
            if (employees[i].getID() == id) return &employees[i];
        }
        return nullptr;
    }
    void listEmployees() {
        for (int i = 0; i < employees.size(); i++) {
            employees[i].display();

        }
    }
    void  editEmployee(int id, string name, string password, double salary) {
        Employee* e = searchEmployee(id);
        if (e) {
            e->setName(name);
            e->setPassword(password);
            e->setSalary(salary);
        }
    }

};
vector<Admin> Admins;
    
 
#include "Admin.h"
#include <iostream>
using namespace std;

Admin::Admin() : Employee() {}
Admin::Admin(  int id,string name, string password, double salary) : Employee(  id,name, password, salary) {}

void Admin::display() {
    Employee::display();
}

void Admin::addEmployee(Employee& employee) {
    employees.push_back(employee);
}
Employee* Admin::searchEmployee(int id) {
    for (int i = 0; i < employees.size(); i++) {
        if (employees[i].getID() == id) return &employees[i];
    }
    return nullptr;
}
void Admin::listEmployees() {
    for (int i = 0; i < employees.size(); i++) {
        employees[i].display();
         
    }
}
void Admin::editEmployee(int id, string name, string password, double salary) {
    Employee* e = searchEmployee(id);
    if (e) {
        e->setName(name);
        e->setPassword(password);
        e->setSalary(salary);
    }
}
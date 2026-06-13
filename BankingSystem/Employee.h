//Employee.h
#pragma once
#include "Person.h"
#include "Client.h"
#include <vector>
using namespace std;

class Employee : public Person {
    double salary;
   
  
public:
    Employee() : salary(5000) {
    }
    Employee(int id, string name, string password, double salary) : Person(id, name, password) {
        if (checkSalary(salary)) this->salary = salary;
    }
    void setSalary(double salary) { if (checkSalary(salary)) this->salary = salary; }
    double getSalary() { return salary; }
    void display() {
        Person::display();
        cout << "Salary: " << salary << endl;
    }


    void addClient(Client& client) {
        clients.push_back(client);
    }
    Client* searchClient(int id) {
        for (int i = 0; i < clients.size(); i++) {
            if (clients[i].getID() == id) return &clients[i];
        }
        return nullptr;
    }
    void listClients() {
        for (int i = 0; i < clients.size(); i++) {
            clients[i].display();

        }
    }
    void editClient(int id, string name, string password, double balance) {
        Client* c = searchClient(id);
        if (c) {
            c->setName(name);
            c->setPassword(password);
            c->setBalance(balance);
        }
    }
    
};
 vector<Employee> employees;


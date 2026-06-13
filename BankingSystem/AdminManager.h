#pragma once 
#include "Admin.h"
#include "FilesHelper.h"
#include "Validation.h"
#include <iostream>
 
 
class AdminManager
{
public:
    static void  printEmployeeMenu() {
        cout << "====== Admin Menu ======" << endl;
        cout << "1. Add Employee" << endl;
        cout << "2. List All Employees" << endl;
        cout << "3. Search Employee by ID" << endl;
        cout << "4. Edit Employee" << endl;
        cout << "5. Logout" << endl;
    }

    static Admin* login(int id, string password) {
        for (int i = 0; i < Admins.size(); i++) {
            if (Admins[i].getID() == id &&
                Admins[i].getPassword() == password)
            {
                return &Admins[i];
            }
        }
        return nullptr;
    }

    static  bool  AdminOptions(Admin* admin) {
        printEmployeeMenu();
        int choice;
        cin >> choice;

        if (choice == 1) {
            string name, pass;
            double salary;


            cout << "Enter Name: ";
            cin >> name;
            if (!Validation::checkName(name)) return true;

            cout << "Enter Password: ";
            cin >> pass;
            if (!Validation::checkPassword(pass)) return true;

            cout << "Enter Salary: ";
            cin >> salary;
            int id = FilesHelper::getLast("LastEmployeeId.txt") + 1;
            Employee e(id, name, pass, salary);
            employees.push_back(e);

            cout << "Employee Added.\n";
        }

        else if (choice == 2) {
            for (int i = 0; i < employees.size(); i++) {
                cout << employees[i].getID() << " - "
                    << employees[i].getName() << " - "
                    << employees[i].getSalary() << endl;
            }
        }

        else if (choice == 3) {
            int id;
            cout << "Enter ID: ";
            cin >> id;

            bool found = false;

            for (int i = 0; i < employees.size(); i++) {
                if (employees[i].getID() == id) {
                    cout << employees[i].getID() << " - "
                        << employees[i].getName() << " - "
                        << employees[i].getSalary() << endl;
                    found = true;
                    break;
                }
            }

            if (!found) cout << "Not Found\n";
        }

        else if (choice == 4) {
            int id;
            cout << "Enter Employee ID: ";
            cin >> id;

            for (int i = 0; i < employees.size(); i++) {
                if (employees[i].getID() == id) {

                    string name, pass;
                    double salary;

                    cout << "New Name: ";
                    cin >> name;
                    cout << "New Password: ";
                    cin >> pass;
                    cout << "New Salary: ";
                    cin >> salary;

                    employees[i].setName(name);
                    employees[i].setPassword(pass);
                    employees[i].setSalary(salary);

                    cout << "Employee Updated.\n";
                    return true;
                }
            }

            cout << "Not Found\n";
        }

        else if (choice == 5) {
            return false;
        }

        else {
            cout << "Invalid.\n";
        }

        return true;
    }
	
};
  

#pragma once
#include "Employee.h"
#include "Validation.h"
#include "FilesHelper.h"
#include <iostream>
 using namespace std;
    class EmployeeManager {
    public:
        static void printEmployeeMenu() {
            cout << "=== Employee Menu ===";
            cout << "1-> Add New Client\n";
            cout << "2-> List All Clients\n";
            cout << "3-> Search For Client\n";
            cout << "4-> Edit Client Info\n";
            cout << "5-> Logout\n";

        }

        static void newClient(Employee* employee) {
            string name, password;
            double balance;

            cout << "Enter client name: " << endl;;
            cin >> name;
            while (!Validation::checkName(name)) {
                cout << "Invalid name. Enter again: " << endl;
                cin >> name;
            }

            cout << "Enter password: ";
            cin >> password;
            while (!Validation::checkPassword(password)) {
                cout << "Invalid password ,enter again" << endl;
                cin >> password;
            }

            cout << "Enter balance: " << endl;
            cin >> balance;
            while (!Validation::checkBalance(balance)) {
                cout << "Balance must be >= 1500. Enter again: ";
                cin >> balance;
            }

            int lastId = FilesHelper::getLast("LastClientId.txt") + 1;
            Client newClient(lastId, name, password, balance);
            employee->addClient(newClient);
            FilesHelper::saveClient(newClient);

            cout << "Client added with ID: " << lastId << endl;
        }

       static void listAllClients(Employee* employee) {
             //FilesHelper::getClients();
            if (clients.empty()) {
                cout << "No clients found \n";
                return;
            }
            for (int i = 0; i < clients.size(); i++) {
                clients[i].display();

            }
        }

       static void searchForClient(Employee* employee) {
            int id;
            cout << "Enter client ID to search: ";
            cin >> id;

             //FilesHelper::getClients();
            bool found = false;

            for (int i = 0; i < clients.size(); i++) {
                if (clients[i].getID() == id) {
                    clients[i].display();
                    found = true;
                    break;
                }
            }

            if (!found) {
                cout << "Client not found \n";
            }
        }

       static void editClientInfo(Employee* employee) {
            int id;
            cout << "Enter client ID to edit: ";
            cin >> id;

             //FilesHelper::getClients();
            bool found = false;

            for (int i = 0; i < clients.size(); i++) {
                if (clients[i].getID() == id) {
                    string newName, newPassword;
                    double newBalance;

                    cout << "Enter new name: ";
                    cin >> newName;
                    while (!Validation::checkName(newName)) {
                        cout << "Invalid name. Enter again: ";
                        cin >> newName;
                    }

                    cout << "Enter new password: ";
                    cin >> newPassword;
                    while (!Validation::checkPassword(newPassword)) {
                        cout << "Invalid password. Enter again: ";
                        cin >> newPassword;
                    }

                    cout << "Enter new balance: ";
                    cin >> newBalance;
                    while (!Validation::checkBalance(newBalance)) {
                        cout << "Balance must be >= 1500. Enter again: ";
                        cin >> newBalance;
                    }


                    clients[i].setName(newName);
                    clients[i].setPassword(newPassword);
                    clients[i].setBalance(newBalance);
                    found = true;
                    break;
                }
            }

            if (!found) {
                cout << "Client not found ";
            }
        }
       static Employee* login(int id, string password) {
            vector<Employee> employees = FilesHelper::getEmployees();
            for (int i = 0; i < employees.size(); i++) {
                if (employees[i].getID() == id && employees[i].getPassword() == password) {
                    return &employees[i];
                }
            }
            return nullptr;
        }



       static bool employeeOptions(Employee* employee) {
            if (!employee) return false;

            int choice;
            do {
                printEmployeeMenu();
                cout << "Enter your choice: ";
                cin >> choice;

                switch (choice) {
                case 1:
                    newClient(employee);
                    break;
                case 2:
                    listAllClients(employee);
                    break;
                case 3:
                    searchForClient(employee);
                    break;
                case 4:
                    editClientInfo(employee);
                    break;
                case 5:
                    cout << "Logging out \n";
                    return false;
                default:
                    cout << "Invalid choice \n";
                }
            } while (true);

            return true;
        }
  
    };

   
 


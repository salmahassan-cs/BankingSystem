#pragma once
#include <iostream> 
#include "ClientManager.h"
#include "EmployeeManager.h"
#include "AdminManager.h"
#include "FileManager.h"
    using namespace std;

class Screens {
public:


   static void  bankName() {
        cout << "===== Bank System =====" << endl;
    }

   static void welcome() {
        cout << "Welcome to the Bank System" << endl;
    }

   static void loginOptions() {
        cout << "1-> Login" << endl;
        cout << "2-> Exit" << endl;
    }

   static int  loginAs() {
        cout << "1-> Client" << endl;
        cout << "2-> Employee" << endl;
        cout << "3-> Admin" << endl;
        int c;
        cin >> c;
        if (c < 1 || c>3)
        {
            return loginAs();
        }
        return c;

    }

   static void  invalid(int c) {
        cout << "Invalid option: " << c << endl;
    }

   static void logout() {
        cout << "Logged out successfully" << endl;
        loginScreen(loginAs());
    }

   static void loginScreen(int c) {
        int id;
        string password;

        cout << "Enter ID: ";
        cin >> id;
        cout << "Enter Password: ";
        cin >> password;

        if (c == 1) {
            Client* client = ClientManager::login(id, password);
            if (client) {
                ClientManager::clientOptions(client);
                logout();
            }
            else invalid(c);
        }
        else if (c == 2) {
            Employee* employee = EmployeeManager::login(id, password);
            if (employee) {
                while (EmployeeManager::employeeOptions(employee));
            }
            else invalid(c);
        }
        else if (c == 3) {
            Admin* admin = AdminManager::login(id, password);
            if (admin) {
                while (AdminManager::AdminOptions(admin));
            }
            else invalid(c);
        }
    }
   
      

   static void  runApp() {

        FileManager:: getAllClients();
        FileManager:: getAllEmployees();
        FileManager:: getAllAdmins();

        bankName();
        welcome();
        while (true) {
            loginOptions();
            int choice;
            cin >> choice;

            if (choice == 2) break;
            if (choice == 1) {
                int type = loginAs();
                loginScreen(type);

            }
            else invalid(choice);
        }

        
    }
};

 








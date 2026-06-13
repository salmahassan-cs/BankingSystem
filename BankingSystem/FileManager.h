//fileManager.h
#pragma once 
#include "DataSourceInterface.h"
#include "FilesHelper.h"
class FileManager : public DataSourceInterface {
public:
    void static addClient(Client obj) {
        FilesHelper::saveClient(obj);
    }
    static void addEmployee(Employee obj) {
        FilesHelper::saveEmployee(obj);
    }
    static void  addAdmin(Admin obj) {
        FilesHelper::saveAdmin(obj);
    }

  static void  getAllClients() {
         FilesHelper::getClients();
    }
   static void getAllEmployees() {
        FilesHelper::getEmployees();
    }
  static void getAllAdmins() {
         FilesHelper::getAdmins();
    }

  static void  removeAllClients() {
        FilesHelper::clearFile("Clients.txt", "LastClientId.txt");
    }
  static void  removeAllEmployees() {
        FilesHelper::clearFile("Employees.txt", "LastEmployeeId.txt");
    }
  static void  removeAllAdmins() {
        FilesHelper::clearFile("Admins.txt", "LastAdminId.txt");
    }
  static void UpdateClient() {
      removeAllClients();
      for (int i = 0; i < clients.size(); i++) {
          addClient(clients[i]);
      }
  }
};
 








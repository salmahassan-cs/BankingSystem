#include "FileManager.h"

void addClient(Client obj) {
    FilesHelper::saveClient(obj);
}
void addEmployee(Employee obj) {
    FilesHelper::saveEmployee(obj);
}
void  addAdmin(Admin obj) {
    FilesHelper::saveAdmin(obj);
}

vector<Client>  getAllClients() {
    return FilesHelper::getClients();
}
vector<Employee>  getAllEmployees() {
    return FilesHelper::getEmployees();
}
vector<Admin>  getAllAdmins() {
    return FilesHelper::getAdmins();
}

void  removeAllClients() {
    FilesHelper::clearFile("Clients.txt", "LastClientId.txt");
}
void  removeAllEmployees() {
    FilesHelper::clearFile("Employees.txt", "LastEmployeeId.txt");
}
void  removeAllAdmins() {
    FilesHelper::clearFile("Admins.txt", "LastAdminId.txt");
}

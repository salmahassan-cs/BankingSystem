#  Bank System — C++ Final Project

A console-based Bank Management System built in C++ using Object-Oriented Programming principles, developed as a final project for a CS course.

---

##  Overview

The system manages three types of users — **Clients**, **Employees**, and **Admins** — each with their own login, permissions, and operations. Data is persisted using text files.

---

##  Project Structure

The project is divided into 3 phases:

### Phase 1 — Core Classes
- `Validation` — Utility class with static validation methods (name, password, balance, salary)
- `Client` — Holds client data with deposit, withdraw, transfer, and balance check operations
- `Employee` — Holds employee data with display functionality
- `Admin` — Extends employee capabilities

### Phase 2 — Data Persistence
- `Parser` — Parses text file lines into objects
- `FilesHelper` — Handles reading/writing to `.txt` files
- `DataSourceInterface` — Abstract interface for data operations
- `FileManager` — Implements the interface using file storage
- Extended `Employee` and `Admin` classes with client/employee management methods

### Phase 3 — Application Layer
- `ClientManager` — Handles client login and menu options
- `EmployeeManager` — Handles employee login and client management UI
- `AdminManager` — Handles admin login and employee management UI
- `Screens` — Entry point UI, welcome screen, and app runner

---

##  Features

###  Client
- Login with ID & password
- Deposit / Withdraw money
- Transfer money to another client
- Check balance

###  Employee
- Login with ID & password
- Add / Search / List / Edit clients
- View own profile

###  Admin
- All employee capabilities
- Add / Search / List / Edit employees
- View own profile

---

## File Storage

| File | Contents |
|------|----------|
| `Clients.txt` | All client records |
| `Employees.txt` | All employee records |
| `Admins.txt` | All admin records |

---

##  Validation Rules

| Field | Rules |
|-------|-------|
| Name | Alphabetic only, 3–20 characters |
| Password | 8–20 characters, no spaces |
| Min Balance | 1,500 |
| Min Salary | 5,000 |



 

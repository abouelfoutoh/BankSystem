# 🏦 Bank Management System

A simple **Bank Management System** built using **C++** with **Object-Oriented Programming (OOP)** principles and **File Handling**.

This project simulates a real banking system with three different user roles:

- 👤 Client
- 👨‍💼 Employee
- 👨‍💻 Admin

---

# 📌 Features

## 👤 Client
- Login
- Deposit Money
- Withdraw Money
- Transfer Money
- Check Balance
- Update Password

---

## 👨‍💼 Employee
- Login
- Add New Client
- Search Client
- Edit Client Information
- List All Clients

---

## 👨‍💻 Admin

Admin has all Employee permissions plus:

- Add Employee
- Search Employee
- Edit Employee
- List Employees
- Add Admin
- List Admins
- Remove All Clients
- Remove All Employees
- Remove All Admins

---

# 🛠 Technologies Used

- C++
- Object-Oriented Programming (OOP)
- File Handling
- Git
- GitHub
- Visual Studio 2022

---

# 🏗 Project Structure

```
BankSystem
│
├── Admin
├── Client
├── Employee
├── Person
│
├── ClientManager
├── EmployeeManager
├── AdminManager
├── Screens
│
├── Parser
├── Validation
├── FileManager
├── FilesHelper
├── DataSourceInterface
│
├── Clients.txt
├── Employees.txt
├── Admins.txt
│
└── main.cpp
```

---

# 💾 Data Storage

The system stores all data in text files.

```
Clients.txt
Employees.txt
Admins.txt

LastClient.txt
LastEmployee.txt
LastAdmin.txt
```

Each record is stored in the following format:

```
ID|Name|Password|Balance
```

or

```
ID|Name|Password|Salary
```

---

# 🔐 Validation Rules

### Name

- 3–20 characters
- Alphabetic characters only
- Spaces are allowed

### Password

- 8–20 characters
- No spaces
- Must contain at least one special character

### Balance

Minimum balance:

```
1500 EGP
```

### Salary

Minimum salary:

```
5000 EGP
```

---

# ▶️ How to Run

1. Clone the repository

```bash
git clone https://github.com/abouelfoutoh/BankSystem.git
```

2. Open

```
Bank System.sln
```

using **Visual Studio 2022**.

3. Build the project.

4. Run the application.

---

# 📖 OOP Concepts Used

- Encapsulation
- Inheritance
- Polymorphism
- Abstraction
- Interfaces
- Composition

---

# 👥 Team Members

| Name | Responsibility |
|------|----------------|
| **Mohamed Abouelfoutoh** *(Team Leader)* | DataSourceInterface, FileManager, Integration, Testing, Main Menu, GitHub Management |
| Ahmed Tarek | FilesHelper |
| Mohamed Hamed | Parser |
| Mohamed Maher | Employee & Admin Classes |

---

# 🚀 Future Improvements

- Delete specific Client/Employee/Admin
- Better Authentication System
- Password Encryption
- Binary File Storage
- Database Integration
- GUI Version
- Transaction History
- Unit Testing

---

# 📷 Screenshots


- Main Menu
- <img width="221" height="126" alt="image" src="https://github.com/user-attachments/assets/763ff110-8a4b-4d2f-927c-e198af3c8394" />
- Client Menu
- <img width="311" height="149" alt="image" src="https://github.com/user-attachments/assets/79febd80-2dc0-4488-892b-be7e74e491d8" />
- Employee Menu
- <img width="242" height="124" alt="image" src="https://github.com/user-attachments/assets/7a9fe889-0ecc-42e5-b31d-f9dabb5109eb" />
- Admin Menu
- <img width="327" height="228" alt="image" src="https://github.com/user-attachments/assets/05670abc-aa2d-4fe9-a3a6-22ae93632441" />

---

# 📄 License

This project was developed for educational purposes as part of the Object-Oriented Programming (OOP) course.

---

## ⭐ If you like this project, don't forget to star the repository!

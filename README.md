
# 📊 Daily Expense Management System (C++)

## 🚀 Overview

This is a **console-based Daily Expense Management System** developed in **C++**.
It allows users to securely **signup, login, and manage their personal expenses**, along with file storage for persistence.

The project demonstrates concepts of:

* Object-Oriented Programming (OOP)
* File Handling
* Data Management
* User Authentication

---

## ✨ Features

### 🔐 User Management

* User Signup with unique username
* Secure Login system (3 attempts limit)
* User data stored in file (`user_passwords.txt`)

### 💰 Expense Management

* Add Money
* Add Expenses with:

  * Date
  * Description
  * Amount
* View all expenses
* Modify expenses
* Delete expenses

### 📂 File Handling

* User data stored persistently
* Each user has a **separate expense file**

  ```
  username_expenses.txt
  ```
* Data automatically loads on login

---

## 🛠️ Technologies Used

* **Language:** C++
* **Concepts:**

  * Classes & Objects
  * Structures
  * Arrays
  * File Handling (`ifstream`, `ofstream`)
  * Loops & Conditional Statements

---

## ⚙️ How to Run

### Step 1: Compile the Code

```bash
g++ main.cpp -o expense
```

### Step 2: Run the Program

```bash
./expense
```

---

## 📌 Usage

### 1️⃣ Signup / Login

* Create a new account or login with existing credentials

### 2️⃣ After Login

You can:

* Add money 💵
* Add expenses 🧾
* Modify or delete entries ✏️
* View all expenses 📊
* Save data 💾

---

## 🔄 Data Storage

| File Name                 | Description                     |
| ------------------------- | ------------------------------- |
| `user_passwords.txt`      | Stores all users                |
| `<username>_expenses.txt` | Stores individual user expenses |

---

## 📊 Sample Output

```
***************** Daily Expense ******************

Press 1: to signup
Press 2: to login
Press 3: to exit
```

---

## ⚠️ Limitations

* Maximum 10 users allowed
* Fixed-size arrays used
* No encryption for passwords
* Console-based UI

---

## 🔮 Future Improvements

* Use dynamic data structures (vector, list)
* Add password encryption 🔐
* GUI version (using Qt or Web)
* Database integration (MySQL / MongoDB)
* Monthly reports & charts 📈

---

## 👨‍💻 Author

**Sumit Kumar**

* BCA Student
* Aspiring Software Engineer
* Skilled in C++, Python, Web Development

---

## ⭐ Contribution

Feel free to fork this project and improve it!

---

## 📌 License

This project is open-source and available under the MIT License.



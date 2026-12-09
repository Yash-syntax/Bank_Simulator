# 🏦 Banking ATM Simulator (C++)

A console-based **Banking ATM Simulator** developed using C++. This project allows users to perform basic banking operations such as checking account balance, depositing money, withdrawing money, and viewing transaction history.

## 🚀 Features

- **Account Authentication:** Login using account number and PIN.
- **Search Account:** Searches for the account using Linear Search.
- **Check Balance:** Displays the current account balance.
- **Deposit Money:** Adds money to the account balance.
- **Withdraw Money:** Withdraws money if sufficient balance is available.
- **Transaction History:** Stores and displays deposit and withdrawal records.
- **Input Validation:** Prevents invalid amounts and insufficient-balance withdrawals.
- **Exit Option:** Safely exits the ATM menu.

## 🛠️ Technologies Used

- C++
- Object-Oriented / Procedural Programming Concepts
- Arrays
- Stack
- Linear Search
- Switch Case
- Loops and Conditional Statements
- C++ STL String Library

## 🧠 Data Structures & Concepts

| Concept | Usage |
|---|---|
| Arrays | Stores account numbers, PINs and balances |
| Linear Search | Searches for an account number |
| Stack | Maintains transaction history |
| String | Stores transaction details |
| Switch Case | Handles ATM menu operations |
| Loops | Repeats ATM menu until exit |

## 🔐 Demo Login Credentials

The program contains three predefined accounts.

| Account Number | PIN | Initial Balance |
|---|---|---|
| 1001 | 1234 | ₹10,000 |
| 1002 | 5678 | ₹15,000 |
| 1003 | 4321 | ₹20,000 |

**Note:** These are demonstration credentials hardcoded in the source code.

## 💻 How to Run the Project

### Step 1: Clone the Repository

```bash
git clone https://github.com/Yash-syntax/Bank_Simulator.git
```

### Step 2: Open the Project Folder

```bash
cd Bank_Simulator
```

### Step 3: Compile the Code

```bash
g++ Banking-ATM-Simulator.cpp -o BankSimulator
```

### Step 4: Run the Program

**Windows:**

```bash
BankSimulator.exe
```

**Linux / macOS:**

```bash
./BankSimulator
```

## 📂 Project Structure

```text
Bank_Simulator/
│
├── Banking-ATM-Simulator.cpp
├── README.md
└── BankSimulator.exe
```

## ⚙️ Future Improvements

- Add multiple user registration.
- Implement PIN change functionality.
- Store transaction history permanently using file handling.
- Add separate

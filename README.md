# Bank Management System

A console-based Bank Management System written in C++.

## Features
- Create an account
- Log in with an account number and password
- Deposit and withdraw money
- View saved account records
- Store records locally using file handling

## Requirements
- A C++ compiler such as g++

## Build and run
```bash
g++ main.cpp -o bank
./bank
```

## Data and security
The program creates and reads a local `accounts.txt` file when it runs. This file is intentionally excluded from Git because it can contain personal information and passwords.

**Important:** This is an educational/demo project, not production banking software. The current source stores passwords as plain text and should not be used with real personal or financial data.

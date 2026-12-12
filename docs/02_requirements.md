# Requirements: Department Lost and Found System

## 1. Project Overview

Department Lost and Found System is a command-line application designed to help students report lost and found items within the department.

Users can report lost items, report found items, view reported items, search for items, and submit claims for found items. Admins are responsible for verifying reports and claims, as well as updating item statuses.

The application is developed using C++ with Object-Oriented Programming (OOP). Data is stored locally using CSV files.

## 2. User Roles

| Role | Description |
|---|---|
| User | Students who can report lost and found items, view and search for items, and submit claims. |
| Admin | Responsible for verifying reports, reviewing claims, and updating item statuses after successful authentication. |

## 3. Functional Requirements

| ID | Requirement | Description |
|---|---|---|
| FR-01 | Report Lost Item | The system allows users to report items they have lost. |
| FR-02 | Report Found Item | The system allows users to report items they have found. |
| FR-03 | View Items | The system allows users and admins to view the list of reported items. |
| FR-04 | Search Items | The system allows users to search for items by name or keyword. |
| FR-05 | Submit Claim | The system allows users to submit a claim for an available found item. |
| FR-06 | Admin Login | The system requires admins to enter a password before accessing the Admin Menu. |
| FR-07 | Verify Reports | The system allows authenticated admins to approve or reject item reports. |
| FR-08 | Verify Claims | The system allows authenticated admins to approve or reject item claims. |
| FR-09 | Update Item Status | The system allows authenticated admins to update item statuses after verification or handover. |
| FR-10 | Admin Logout | The system allows admins to log out and return to the Main Menu. |

## 4. Non-Functional Requirements

| ID | Requirement | Description |
|---|---|---|
| NFR-01 | Usability | The application must provide a simple and understandable CLI interface. |
| NFR-02 | Performance | The application should process user commands and searches within a reasonable time. |
| NFR-03 | Reliability | The application must handle invalid inputs without crashing. |
| NFR-04 | Data Persistence | The application must save data to local CSV files so that data remains available after the application is closed. |
| NFR-05 | Maintainability | The source code must be organized into classes and functions using OOP principles. |
| NFR-06 | Access Control | The Admin Menu must only be accessible after successful password authentication. |

## 5. System Constraints

- The application is developed using C++.
- The application runs in a command-line interface (CLI).
- The application uses local CSV files for data storage.
- Admin credentials are stored in a local configuration file.
- The application applies basic Object-Oriented Programming (OOP) principles.
- The application is designed for use within the department.
- The application does not require an internet connection to operate.
# Requirements: Department Lost and Found System

## 1. Project Overview

Department Lost and Found System is a command-line application designed to help students report lost and found items within the department.

Users can report lost items, report found items, view available items, search for items, and submit claims for found items. Admins are responsible for verifying reports and claims.

The application is developed using C++ with Object-Oriented Programming (OOP). Data is stored locally using a file.

## 2. User Roles

| Role | Description |
|---|---|
| User | Students who can report lost and found items, search for items, and submit claims. |
| Admin | Responsible for verifying reports, reviewing claims, and updating item statuses. |

## 3. Functional Requirements

| ID | Requirement | Description |
|---|---|---|
| FR-01 | Report Lost Item | The system allows users to report items they have lost. |
| FR-02 | Report Found Item | The system allows users to report items they have found. |
| FR-03 | View Items | The system allows users to view the list of reported items. |
| FR-04 | Search Items | The system allows users to search for items by name or keyword. |
| FR-05 | Submit Claim | The system allows users to submit a claim for a found item. |
| FR-06 | Verify Reports | The system allows admins to approve or reject item reports. |
| FR-07 | Verify Claims | The system allows admins to approve or reject item claims. |
| FR-08 | Update Item Status | The system allows admins to update item statuses after verification or handover. |

## 4. Non-Functional Requirements

| ID | Requirement | Description |
|---|---|---|
| NFR-01 | Usability | The application must provide a simple and understandable CLI interface. |
| NFR-02 | Performance | The application should process user commands and searches within a reasonable time. |
| NFR-03 | Reliability | The application must handle invalid inputs without crashing. |
| NFR-04 | Data Persistence | The application must save data to a local file so that data remains available after the application is closed. |
| NFR-05 | Maintainability | The source code must be organized into classes and functions using OOP principles. |

## 5. System Constraints

- The application is developed using C++.
- The application runs in a command-line interface (CLI).
- The application uses a simple local file for data storage.
- The application applies basic Object-Oriented Programming (OOP) principles.
- The application is designed for use within the department.
- The application does not require an internet connection to operate.
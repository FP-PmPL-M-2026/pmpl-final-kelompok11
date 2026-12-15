# Department Lost and Found System

## Project Overview

The Department Lost and Found System is a command-line application developed using C++ to help students report, search, and claim lost and found items within a department.

The system provides a simple way to manage item reports and claim requests using local CSV-based storage.

## Features

### User Features
- Report lost items.
- Report found items.
- View all reported items.
- Search items by name or keyword.
- Submit claims for available found items.

### Admin Features
- Login using admin password authentication.
- View all item reports.
- Verify and approve or reject item reports.
- Verify and approve or reject claim requests.
- Update item status after handover.
- Logout and return to the Main Menu.

## Technologies Used

- **Programming Language:** C++
- **C++ Standard:** C++14
- **Application Type:** Command Line Interface (CLI)
- **Compiler:** g++
- **Data Storage:** CSV Files
- **Development Environment:** Visual Studio Code

## Project Structure

```text
FP_PMPL11/
├── config/
│   └── admin_config.txt       # Local only, excluded from Git
├── database/
│   ├── items.csv
│   └── claims.csv
├── docs/
│   ├── 01_plan.md
│   ├── 02_requirements.md
│   ├── 03_use_case/
│   │   ├── use_cases.md
│   │   ├── use_case_diagram.puml
│   │   └── use_case_diagram.png
│   ├── 04_design.md
│   └── 05_testing.md
├── src/
│   ├── main.cpp
│   ├── user.h
│   ├── user.cpp
│   ├── item.h
│   ├── item.cpp
│   ├── claim.h
│   ├── claim.cpp
│   ├── LostAndFoundSystem.h
│   └── LostAndFoundSystem.cpp
├── .gitignore
└── README.md
```

**Note:** `config/admin_config.txt` is stored locally and excluded from Git.

## How to Compile and Run

Make sure you have a C++ compiler installed, such as g++.

1. Open the terminal in the project directory.
2. Compile the source files:

```bash
g++ -std=c++14 src/main.cpp src/user.cpp src/item.cpp src/claim.cpp src/LostAndFoundSystem.cpp -o lostandfound
```

3. Run the application:

**Windows PowerShell:**

```powershell
.\lostandfound.exe
```

**Linux / macOS:**

```bash
./lostandfound
```

**Important:** Before using the Admin Login feature, create the `config/admin_config.txt` file manually and enter the local admin password. This file is excluded from the public Git repository.

## Data Storage

The application uses local files to store information:

- `database/items.csv` stores item reports.
- `database/claims.csv` stores claim requests.
- `config/admin_config.txt` stores the admin password locally.

Item and claim data is saved automatically whenever changes occur and when the application exits.

The admin configuration file is excluded from the public Git repository.

## Testing

The system has been tested using 12 test cases covering its main functionalities, including item reporting, searching, claim processing, admin authentication, logout, and data persistence.

**Testing Results:**
- Total Test Cases: 12
- Passed: 12
- Failed: 0

See [Testing Documentation](docs/05_testing.md) for details.

## Project Documentation

Additional project documentation is available in the `docs/` directory:

- [Project Plan](docs/01_plan.md)
- [Requirements](docs/02_requirements.md)
- [Use Case Documentation](docs/03_use_case/use_cases.md)
- [System Design](docs/04_design.md)
- [Testing Documentation](docs/05_testing.md)

## Project Information

| Attribute | Description |
|---|---|
| Project Name | Department Lost and Found System |
| Methodology | Waterfall |
| Programming Language | C++ |
| Application Type | CLI |
| Storage | Local CSV Files |
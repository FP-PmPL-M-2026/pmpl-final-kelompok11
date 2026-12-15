# System Design: Department Lost and Found System

## 1. System Overview

Department Lost and Found System is a command-line application developed using C++ and Object-Oriented Programming (OOP).

The system helps students report lost and found items, view item reports, search for items, and submit claims. Admins can verify reports, review claims, and update item statuses after successful authentication.

The application uses local CSV files to store item reports and claims.

## 2. System Architecture

The application consists of three main parts:

1. **User Interface:** Provides a CLI Main Menu for users and an Admin Menu for authenticated admins.
2. **Application Logic:** Processes item reports, searches, claims, admin authentication, report verification, and claim verification.
3. **Data Storage:** Stores item reports and claims in local CSV files. Admin credentials are stored in a local configuration file.

## 3. Class Design

The application uses four main classes.

### 3.1 User

Responsible for storing user information.

Attributes:
- userId
- name
- role

Methods:
- getUserId()
- getName()
- getRole()

### 3.2 Item

Responsible for storing lost and found item information.

Attributes:
- itemId
- itemName
- description
- location
- type
- status
- reporterName

Methods:
- displayItem()
- updateStatus()
- getItemId()

### 3.3 Claim

Responsible for storing claim information.

Attributes:
- claimId
- itemId
- claimantName
- ownershipDescription
- status

Methods:
- displayClaim()
- updateStatus()
- getClaimId()

### 3.4 LostAndFoundSystem

Responsible for managing the main application functions.

Methods:
- showMainMenu()
- showAdminMenu()
- adminLogin()
- logoutAdmin()
- reportItem()
- viewItems()
- searchItems()
- submitClaim()
- verifyReports()
- verifyClaims()
- updateItemStatus()
- saveData()
- loadData()

## 4. CLI Menu Design

### Main Menu

1. Report Lost Item
2. Report Found Item
3. View Items
4. Search Items
5. Submit Claim
6. Admin Login
7. Exit

### Admin Menu

1. View Items
2. Verify Reports
3. Verify Claims
4. Update Item Status
5. Logout

**Admin Authentication:**

- Admin must select Admin Login from the Main Menu.
- The system requests the admin password.
- The system checks the entered password against the password stored in the configuration file.
- If the password is correct, the system displays the Admin Menu.
- If the password is incorrect, access is denied and the system returns to the Main Menu.
- Admin can select Logout to return to the Main Menu.

## 5. Data Storage Design

The application uses local files for data storage.

| File | Description |
|---|---|
| `database/items.csv` | Stores lost and found item reports. |
| `database/claims.csv` | Stores submitted item claims. |
| `config/admin_config.txt` | Stores the admin password locally. |

The system loads saved item and claim data when the application starts and automatically saves data whenever item reports, claims, or item statuses are successfully modified.

The admin configuration file is kept locally and excluded from the public Git repository.

## 6. Item and Claim Status Design

### Item Report Status

- PENDING: Waiting for admin verification.
- AVAILABLE: Approved found item available for claiming.
- APPROVED: Approved lost item report.
- REJECTED: Report rejected by admin.
- CLAIMED: Claim approved, but handover is not yet confirmed.
- RETURNED: Item has been handed over to its owner.

Lost item reports use PENDING, APPROVED, or REJECTED statuses. They are not available for claiming.

### Claim Status

- PENDING: Waiting for admin verification.
- APPROVED: Claim approved by admin.
- REJECTED: Claim rejected by admin.

## 7. System Workflow

1. Users report lost or found items through the Main Menu.
2. The system saves reports with PENDING status.
3. Admin selects Admin Login and enters the password.
4. The system verifies the password and grants access to the Admin Menu if successful.
5. Admin reviews and approves or rejects item reports.
6. Approved found items become AVAILABLE.
7. Users can view and search for reported items.
8. Users submit claims for available found items.
9. Admin reviews and approves or rejects submitted claims.
10. After the item is handed over, admin updates the item status to RETURNED.
11. Admin selects Logout to return to the Main Menu.

## 8. Project Constraints

- The application uses C++.
- The application runs in a command-line interface.
- The application applies basic Object-Oriented Programming (OOP) principles.
- Data is stored locally in CSV files.
- Admin credentials are stored in a local configuration file.
- The application does not require an internet connection.
- The application does not use a remote database server.
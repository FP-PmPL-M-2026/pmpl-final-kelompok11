# System Design: Department Lost and Found System

## 1. System Overview

Department Lost and Found System is a command-line application developed using C++ and Object-Oriented Programming (OOP).

The system helps students report lost and found items, view item reports, search for items, and submit claims. Admins can verify reports, review claims, and update item statuses.

The application uses local CSV files to store data.

## 2. System Architecture

The application consists of three main parts:

1. **User Interface:** Provides CLI menus for users and admins.
2. **Application Logic:** Processes reports, searches, claims, and admin verification.
3. **Data Storage:** Stores item reports and claims in local CSV files.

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
- showUserMenu()
- showAdminMenu()
- reportLostItem()
- reportFoundItem()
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

1. User Menu
2. Admin Menu
3. Exit

### User Menu

1. Report Lost Item
2. Report Found Item
3. View Items
4. Search Items
5. Submit Claim
6. Back to Main Menu

### Admin Menu

1. View Items
2. Verify Reports
3. Verify Claims
4. Update Item Status
5. Back to Main Menu

## 5. Data Storage Design

The application uses local CSV files.

| File | Description |
|---|---|
| `items.csv` | Stores lost and found item reports. |
| `claims.csv` | Stores submitted item claims. |

The system loads saved data when the application starts and saves changes when data is added or updated.

## 6. Item and Claim Status Design

### Item Report Status

- PENDING: Waiting for admin verification.
- AVAILABLE: Approved found item available for claiming.
- REJECTED: Report rejected by admin.
- CLAIMED: Claim approved, but handover is not yet confirmed.
- RETURNED: Item has been handed over to its owner.

Lost item reports can use PENDING or REJECTED while being reviewed. They are not available for claiming.

### Claim Status

- PENDING: Waiting for admin verification.
- APPROVED: Claim approved by admin.
- REJECTED: Claim rejected by admin.

## 7. System Workflow

1. Users submit lost or found item reports.
2. The system saves reports with PENDING status.
3. Admin reviews and approves or rejects reports.
4. Approved found items become AVAILABLE.
5. Users can search for available found items.
6. Users submit claims for available items.
7. Admin reviews and approves or rejects claims.
8. After the item is handed over, admin updates the item status to RETURNED.

## 8. Project Constraints

- The application uses C++.
- The application runs in a command-line interface.
- The application uses simple OOP principles.
- Data is stored locally in CSV files.
- The application does not require an internet connection.
- The application does not use a remote database server.
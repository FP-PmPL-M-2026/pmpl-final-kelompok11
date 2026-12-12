# Use Case Documentation: Department Lost and Found System

## 1. Actors

| Actor | Description |
|---|---|
| User | Students who can report lost and found items, view items, search for items, and submit claims. |
| Admin | Responsible for verifying item reports, reviewing claims, and updating item statuses after successful authentication. |

## 2. Use Case List

| ID | Use Case | Actor |
|---|---|---|
| UC-01 | Report Lost Item | User |
| UC-02 | Report Found Item | User |
| UC-03 | View Items | User, Admin |
| UC-04 | Search Items | User |
| UC-05 | Submit Claim | User |
| UC-06 | Admin Login | Admin |
| UC-07 | Verify Reports | Admin |
| UC-08 | Verify Claims | Admin |
| UC-09 | Update Item Status | Admin |
| UC-10 | Admin Logout | Admin |

## 3. Use Case Descriptions

### UC-01: Report Lost Item

- **Actor:** User
- **Description:** Allows users to report items they have lost.
- **Precondition:** The application is running.
- **Main Flow:**
  1. User selects the Report Lost Item menu.
  2. The system asks for item information.
  3. User enters the item name, description, and last known location.
  4. The system validates the input.
  5. The system saves the report with Pending status.
- **Postcondition:** A lost item report is saved.

### UC-02: Report Found Item

- **Actor:** User
- **Description:** Allows users to report items they have found.
- **Precondition:** The application is running.
- **Main Flow:**
  1. User selects the Report Found Item menu.
  2. The system asks for item information.
  3. User enters the item name, description, and found location.
  4. The system validates the input.
  5. The system saves the report with Pending status.
- **Postcondition:** A found item report is saved.

### UC-03: View Items

- **Actor:** User, Admin
- **Description:** Allows users and authenticated admins to view reported items.
- **Precondition:** The application is running.
- **Main Flow:**
  1. Actor selects the View Items menu.
  2. The system retrieves the item reports.
  3. The system displays the item list.
- **Postcondition:** The item list is displayed.

### UC-04: Search Items

- **Actor:** User
- **Description:** Allows users to search for items by name or keyword.
- **Precondition:** The application is running.
- **Main Flow:**
  1. User selects the Search Items menu.
  2. The system asks for a keyword.
  3. User enters an item name or keyword.
  4. The system searches the saved reports.
  5. The system displays matching results.
- **Alternative Flow:**
  - If no matching items are found, the system displays a message that no results are available.
- **Postcondition:** Search results are displayed.

### UC-05: Submit Claim

- **Actor:** User
- **Description:** Allows users to submit a claim for a found item.
- **Precondition:** A found item report has been approved and is available.
- **Main Flow:**
  1. User selects the Submit Claim menu.
  2. The system asks for an Item ID.
  3. User enters the Item ID.
  4. The system checks whether the item is available.
  5. User provides a description or proof of ownership.
  6. The system saves the claim with Pending status.
- **Postcondition:** A claim is submitted for admin verification.

### UC-06: Admin Login

- **Actor:** Admin
- **Description:** Allows admins to authenticate before accessing administrative features.
- **Precondition:** The application is running and the admin configuration file is available.
- **Main Flow:**
  1. Admin selects the Admin Login
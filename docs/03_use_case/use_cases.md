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

### UC-06: Admin Login

- **Actor:** Admin
- **Description:** Allows admins to authenticate before accessing administrative features.
- **Precondition:** The application is running and the admin configuration file is available.
- **Main Flow:**
  1. Admin selects the Admin Login menu.
  2. The system asks for the admin password.
  3. Admin enters the password.
  4. The system compares the entered password with the stored password.
  5. The system grants access if the password is correct.
  6. The system displays the Admin Menu.
- **Alternative Flow:**
  - If the password is incorrect, the system displays an access denied message and returns to the Main Menu.
  - If the configuration file is unavailable, the system displays an error message.
- **Postcondition:** Admin successfully accesses the administrative menu.

### UC-07: Verify Reports

- **Actor:** Admin
- **Description:** Allows admins to review and approve or reject submitted item reports.
- **Precondition:** Admin has successfully logged in and pending reports exist.
- **Main Flow:**
  1. Admin selects the Verify Reports menu.
  2. The system displays pending item reports.
  3. Admin selects an item report.
  4. The system asks the admin to approve or reject the report.
  5. Admin selects the verification result.
  6. The system updates the report status.
- **Alternative Flow:**
  - If no pending reports exist, the system displays a message indicating that no reports are available.
- **Postcondition:** The item report status is updated.

### UC-08: Verify Claims

- **Actor:** Admin
- **Description:** Allows admins to review and approve or reject submitted item claims.
- **Precondition:** Admin has successfully logged in and pending claims exist.
- **Main Flow:**
  1. Admin selects the Verify Claims menu.
  2. The system displays pending claim requests.
  3. Admin selects a claim.
  4. The system displays the claim information.
  5. Admin reviews the ownership description.
  6. Admin approves or rejects the claim.
  7. The system updates the claim status.
- **Alternative Flow:**
  - If no pending claims exist, the system displays a message indicating that no claims are available.
- **Postcondition:** The claim status is updated.

### UC-09: Update Item Status

- **Actor:** Admin
- **Description:** Allows admins to update an item's status after its handover or return.
- **Precondition:** Admin has successfully logged in and the item exists.
- **Main Flow:**
  1. Admin selects the Update Item Status menu.
  2. The system displays available items.
  3. Admin enters the Item ID.
  4. The system checks whether the item exists.
  5. Admin selects the new item status.
  6. The system updates the item status.
- **Alternative Flow:**
  - If the Item ID does not exist, the system displays an error message.
  - If the selected status is invalid, the system asks the admin to enter a valid status.
- **Postcondition:** The item status is updated.

### UC-10: Admin Logout

- **Actor:** Admin
- **Description:** Allows authenticated admins to leave the administrative menu and return to the Main Menu.
- **Precondition:** Admin has successfully logged in.
- **Main Flow:**
  1. Admin selects the Logout menu.
  2. The system ends the admin session.
  3. The system displays the Main Menu.
- **Postcondition:** Admin is logged out and returned to the Main Menu.

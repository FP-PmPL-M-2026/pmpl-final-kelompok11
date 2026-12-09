# Use Case Documentation: Department Lost and Found System

## 1. Actors

| Actor | Description |
|---|---|
| User | Students who can report lost and found items, view items, search for items, and submit claims. |
| Admin | Responsible for verifying item reports, reviewing claims, and updating item statuses. |

## 2. Use Case List

| ID | Use Case | Actor |
|---|---|---|
| UC-01 | Report Lost Item | User |
| UC-02 | Report Found Item | User |
| UC-03 | View Items | User, Admin |
| UC-04 | Search Items | User |
| UC-05 | Submit Claim | User |
| UC-06 | Verify Reports | Admin |
| UC-07 | Verify Claims | Admin |
| UC-08 | Update Item Status | Admin |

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
- **Description:** Allows users and admins to view reported items.
- **Precondition:** The application is running.
- **Main Flow:**
  1. Actor selects the View Items menu.
  2. The system retrieves the available item reports.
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
  1. User selects a found item.
  2. User selects the Submit Claim option.
  3. The system asks for claim information.
  4. User provides a description or proof of ownership.
  5. The system saves the claim with Pending status.
- **Postcondition:** A claim is submitted for admin verification.

### UC-06: Verify Reports

- **Actor:** Admin
- **Description:** Allows admins to approve or reject item reports.
- **Precondition:** There are pending item reports.
- **Main Flow:**
  1. Admin selects the Verify Reports menu.
  2. The system displays pending reports.
  3. Admin selects a report.
  4. Admin reviews the report information.
  5. Admin approves or rejects the report.
  6. The system saves the decision.
- **Postcondition:** The report status is updated.

### UC-07: Verify Claims

- **Actor:** Admin
- **Description:** Allows admins to approve or reject submitted claims.
- **Precondition:** There are pending claims.
- **Main Flow:**
  1. Admin selects the Verify Claims menu.
  2. The system displays pending claims.
  3. Admin selects a claim.
  4. Admin reviews the claim information.
  5. Admin approves or rejects the claim.
  6. The system saves the decision.
- **Postcondition:** The claim status is updated.

### UC-08: Update Item Status

- **Actor:** Admin
- **Description:** Allows admins to update the status of reported items.
- **Precondition:** An item report exists.
- **Main Flow:**
  1. Admin selects the Update Item Status menu.
  2. The system displays available item reports.
  3. Admin selects an item.
  4. Admin selects the appropriate status.
  5. The system saves the updated status.
- **Postcondition:** The item status is updated.

## 4. Notes

- Each report must be reviewed by an admin before becoming available.
- Claims can only be submitted for approved found item reports.
- Admins are responsible for verifying claims before items are returned.
- The system stores report and claim statuses to track their progress.
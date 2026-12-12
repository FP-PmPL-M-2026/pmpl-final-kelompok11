# Testing Documentation

## Testing Environment

| Component | Description |
|---|---|
| Programming Language | C++ |
| Standard | C++14 |
| Application Type | Command Line Interface (CLI) |
| Compiler | g++ |
| Storage | CSV Files |
| Operating System | Windows |

## Test Cases

| Test ID | Feature | Expected Result | Actual Result | Status |
|---|---|---|---|---|
| TC-01 | Report Lost Item | Lost item is saved with PENDING status | Item successfully reported | PASS |
| TC-02 | Report Found Item | Found item is saved with PENDING status | Item successfully reported | PASS |
| TC-03 | View Items | All reported items are displayed | All items displayed correctly | PASS |
| TC-04 | Search Items | Matching items are displayed | Black Wallet found successfully | PASS |
| TC-05 | Verify Reports | Admin can approve or reject reports | ITM1 rejected and ITM2 approved | PASS |
| TC-06 | Submit Claim | Claim is created with PENDING status | CLM1 submitted successfully | PASS |
| TC-07 | Verify Claims | Admin can approve claims | CLM1 approved successfully | PASS |
| TC-08 | Update Item Status | Item status changes to RETURNED | ITM2 updated successfully | PASS |
| TC-09 | Data Persistence | Data remains after restarting the application | Data loaded correctly after restart | PASS |
| TC-10 | Admin Login (Correct Password) | Admin can access the Admin Menu with the correct password | Login successful and Admin Menu displayed | PASS |
| TC-11 | Admin Login (Incorrect Password) | Access is denied when an incorrect password is entered | Invalid password message displayed and access denied | PASS |
| TC-12 | Admin Logout | Admin returns to the Main Menu after logout | Logout successful and Main Menu displayed | PASS |

## Testing Summary

- Total Test Cases: 12
- Passed: 12
- Failed: 0

All test cases passed successfully. The system performs its main functions correctly, including item reporting, searching, claim processing, status updates, admin authentication, admin logout, and CSV data persistence.

## Conclusion

The Department Lost and Found System has passed all 12 functional test cases. The application successfully implements its main features, including item management, claim processing, admin authentication, and local data persistence.

The application is ready for final documentation and project presentation.
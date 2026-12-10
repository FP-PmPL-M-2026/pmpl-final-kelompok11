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

## Testing Summary

- Total Test Cases: 9
- Passed: 9
- Failed: 0

All test cases passed successfully. The system performs its main functions correctly, including item reporting, searching, claim processing, status updates, and CSV data persistence.

## Conclusion

The Department Lost and Found System has passed all planned functional tests. The application is ready for final documentation and project presentation.
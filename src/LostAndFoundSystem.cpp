#include "LostAndFoundSystem.h"
#include <iostream>
#include <limits>
#include <algorithm>
#include <cctype>
#include <fstream>
#include <sstream>
#include <iomanip>

using namespace std;

LostAndFoundSystem::LostAndFoundSystem() {
    nextItemId = 1;
    nextClaimId = 1;

    loadData();
}


void LostAndFoundSystem::showMainMenu() {
    int choice = 0;

    do {
        cout << "\n====================================\n";
        cout << " DEPARTMENT LOST AND FOUND SYSTEM\n";
        cout << "====================================\n";
        cout << "1. Report Lost Item\n";
        cout << "2. Report Found Item\n";
        cout << "3. View Items\n";
        cout << "4. Search Items\n";
        cout << "5. Submit Claim\n";
        cout << "6. Admin Login\n";
        cout << "7. Exit\n";
        cout << "Choose menu: ";

        if (!(cin >> choice)) {
            cout << "Invalid input!\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        switch (choice) {
            case 1:
                reportItem("LOST");
                break;

            case 2:
                reportItem("FOUND");
                break;

            case 3:
                viewItems();
                break;

            case 4:
                searchItems();
                break;

            case 5:
                submitClaim();
                break;

            case 6:
                if (adminLogin()) {
                    showAdminMenu();
                }
                break;

            case 7:
                saveData();
                cout << "Thank you for using the system!\n";
                break;

            default:
                cout << "Invalid choice. Please try again.\n";
        }

    } while (choice != 7);
}

bool LostAndFoundSystem::adminLogin() {
    string storedPassword;
    string enteredPassword;

    ifstream configFile("config/admin_config.txt");

    if (!configFile.is_open()) {
        cout << "\nError: Admin configuration file not found!\n";
        return false;
    }

    getline(configFile, storedPassword);
    configFile.close();

    cout << "\n========== ADMIN LOGIN ==========\n";
    cout << "Enter Admin Password: ";

    cin >> enteredPassword;

    if (enteredPassword == storedPassword) {
        cout << "\nLogin successful!\n";
        return true;
    }

    cout << "\nInvalid password! Access denied.\n";
    return false;
}

void LostAndFoundSystem::showAdminMenu() {
    int choice = 0;

    do {
        cout << "\n========== ADMIN MENU ==========\n";
        cout << "1. View Items\n";
        cout << "2. Verify Reports\n";
        cout << "3. Verify Claims\n";
        cout << "4. Update Item Status\n";
        cout << "5. Logout\n";
        cout << "Choose menu: ";

        if (!(cin >> choice)) {
            cout << "Invalid input!\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        switch (choice) {
            case 1:
                viewItems();
                break;

            case 2:
                verifyReports();
                break;

            case 3:
                verifyClaims();
                break;

            case 4:
                updateItemStatus();
                break;

            case 5:
                logoutAdmin();
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 5);
}

void LostAndFoundSystem::logoutAdmin() {
    cout << "\nAdmin logged out successfully.\n";
    cout << "Returning to main menu...\n";
}




void LostAndFoundSystem::reportItem(string type) {
    string itemName;
    string description;
    string location;
    string reporterName;

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "\n========== REPORT "
         << type << " ITEM ==========\n";

    cout << "Item Name      : ";
    getline(cin, itemName);

    cout << "Description    : ";
    getline(cin, description);

    cout << "Location       : ";
    getline(cin, location);

    cout << "Your Name      : ";
    getline(cin, reporterName);

    string itemId = "ITM" + to_string(nextItemId++);

    Item newItem(
        itemId,
        itemName,
        description,
        location,
        type,
        "PENDING",
        reporterName
    );

    items.push_back(newItem);

    cout << "\nReport submitted successfully!\n";
    cout << "Your Item ID : " << itemId << "\n";
    cout << "Status       : PENDING\n";
}


void LostAndFoundSystem::viewItems() {
    cout << "\n========== ALL ITEM REPORTS ==========\n";

    if (items.empty()) {
        cout << "No item reports available.\n";
        return;
    }

    for (int i = 0; i < items.size(); i++) {
        cout << "\n------------------------------------\n";
        items[i].displayItem();
    }

    cout << "------------------------------------\n";
    cout << "Total Items: " << items.size() << "\n";
}


void LostAndFoundSystem::searchItems() {
    string keyword;
    bool found = false;

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "\n========== SEARCH ITEMS ==========\n";
    cout << "Enter item name: ";
    getline(cin, keyword);

    // Convert keyword to lowercase
    transform(keyword.begin(), keyword.end(),
              keyword.begin(),
              [](unsigned char c) {
                  return tolower(c);
              });

    for (int i = 0; i < items.size(); i++) {
        string itemName = items[i].getItemName();

        // Convert item name to lowercase
        transform(itemName.begin(), itemName.end(),
                  itemName.begin(),
                  [](unsigned char c) {
                      return tolower(c);
                  });

        if (itemName.find(keyword) != string::npos) {
            items[i].displayItem();
            found = true;
        }
    }

    if (!found) {
        cout << "\nNo matching items found.\n";
    }
}


void LostAndFoundSystem::submitClaim() {
    string itemId;
    string claimantName;
    string ownershipDescription;

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "\n========== SUBMIT CLAIM ==========\n";
    cout << "Enter Item ID: ";
    getline(cin, itemId);

    // Find the requested item
    int itemIndex = -1;

    for (int i = 0; i < items.size(); i++) {
        if (items[i].getItemId() == itemId &&
            items[i].getType() == "FOUND" &&
            items[i].getStatus() == "AVAILABLE") {

            itemIndex = i;
            break;
        }
    }

    if (itemIndex == -1) {
        cout << "\nItem not found or not available for claim.\n";
        return;
    }

    cout << "Your Name: ";
    getline(cin, claimantName);

    cout << "Ownership Description: ";
    getline(cin, ownershipDescription);

    string claimId = "CLM" + to_string(nextClaimId++);

    Claim newClaim(
        claimId,
        itemId,
        claimantName,
        ownershipDescription,
        "PENDING"
    );

    claims.push_back(newClaim);

    cout << "\nClaim submitted successfully!\n";
    cout << "Claim ID: " << claimId << "\n";
    cout << "Status  : PENDING\n";
}


void LostAndFoundSystem::verifyReports() {
    cout << "\n========== VERIFY REPORTS ==========\n";

    bool found = false;

    for (int i = 0; i < items.size(); i++) {
        if (items[i].getStatus() == "PENDING") {
            items[i].displayItem();
            found = true;

            int choice;

            cout << "\n1. Approve Report\n";
            cout << "2. Reject Report\n";
            cout << "3. Skip Report\n";
            cout << "Choose action: ";

            if (!(cin >> choice)) {
                cout << "Invalid input. Report skipped.\n";
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                continue;
            }

            switch (choice) {
                case 1:
                    if (items[i].getType() == "FOUND") {
                        items[i].updateStatus("AVAILABLE");
                    } else {
                        items[i].updateStatus("APPROVED");
                    }

                    cout << "Report approved successfully!\n";
                    break;

                case 2:
                    items[i].updateStatus("REJECTED");
                    cout << "Report rejected.\n";
                    break;

                case 3:
                    cout << "Report skipped.\n";
                    break;

                default:
                    cout << "Invalid choice. Report skipped.\n";
            }
        }
    }

    if (!found) {
        cout << "No pending reports available.\n";
    }
}


void LostAndFoundSystem::verifyClaims() {
    bool found = false;

    for (int i = 0; i < claims.size(); i++) {
        if (claims[i].getStatus() == "PENDING") {
            found = true;

            claims[i].displayClaim();

            cout << "Approve this claim? (Y/N): ";
            char choice;
            cin >> choice;

            if (choice == 'Y' || choice == 'y') {
                bool itemAvailable = false;

                for (int j = 0; j < items.size(); j++) {
                    if (items[j].getItemId() == claims[i].getItemId() &&
                        items[j].getStatus() == "AVAILABLE") {

                        items[j].updateStatus("CLAIMED");
                        claims[i].updateStatus("APPROVED");
                        itemAvailable = true;

                        // Reject other pending claims for the same item
                        for (int k = 0; k < claims.size(); k++) {
                            if (k != i &&
                                claims[k].getItemId() == claims[i].getItemId() &&
                                claims[k].getStatus() == "PENDING") {

                                claims[k].updateStatus("REJECTED");
                            }
                        }

                        cout << "Claim approved successfully!\n";
                        break;
                    }
                }

                if (!itemAvailable) {
                    claims[i].updateStatus("REJECTED");
                    cout << "Claim rejected. Item is no longer available.\n";
                }
            } else {
                claims[i].updateStatus("REJECTED");
                cout << "Claim rejected.\n";
            }
        }
    }

    if (!found) {
        cout << "No pending claims found.\n";
    }
}


void LostAndFoundSystem::updateItemStatus() {
    string itemId;

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "\n========== UPDATE ITEM STATUS ==========\n";
    cout << "Enter Item ID: ";
    getline(cin, itemId);

    bool found = false;

    for (int i = 0; i < items.size(); i++) {
        if (items[i].getItemId() == itemId) {
            found = true;

            items[i].displayItem();

            if (items[i].getStatus() != "CLAIMED") {
                cout << "\nOnly CLAIMED items can be marked as RETURNED.\n";
                return;
            }

            char confirmation;

            cout << "\nConfirm that the item has been handed over? (Y/N): ";
            cin >> confirmation;

            if (confirmation == 'Y' || confirmation == 'y') {
                items[i].updateStatus("RETURNED");

                cout << "\nItem status updated successfully!\n";
                cout << "New Status: RETURNED\n";
            } else {
                cout << "\nStatus update cancelled.\n";
            }

            return;
        }
    }

    if (!found) {
        cout << "\nItem ID not found.\n";
    }
}


void LostAndFoundSystem::saveData() {
    // Save item data
    ofstream itemFile("database/items.csv");

    if (!itemFile.is_open()) {
        cout << "Error: Unable to save items.csv\n";
        return;
    }

    itemFile << "itemId,itemName,description,location,type,status,reporterName\n";

    for (int i = 0; i < items.size(); i++) {
        itemFile << quoted(items[i].getItemId()) << ","
                 << quoted(items[i].getItemName()) << ","
                 << quoted(items[i].getDescription()) << ","
                 << quoted(items[i].getLocation()) << ","
                 << quoted(items[i].getType()) << ","
                 << quoted(items[i].getStatus()) << ","
                 << quoted(items[i].getReporterName()) << "\n";
    }

    itemFile.close();

    // Save claim data
    ofstream claimFile("database/claims.csv");

    if (!claimFile.is_open()) {
        cout << "Error: Unable to save claims.csv\n";
        return;
    }

    claimFile << "claimId,itemId,claimantName,ownershipDescription,status\n";

    for (int i = 0; i < claims.size(); i++) {
        claimFile << quoted(claims[i].getClaimId()) << ","
                  << quoted(claims[i].getItemId()) << ","
                  << quoted(claims[i].getClaimantName()) << ","
                  << quoted(claims[i].getOwnershipDescription()) << ","
                  << quoted(claims[i].getStatus()) << "\n";
    }

    claimFile.close();

    cout << "Data saved successfully!\n";
}

void LostAndFoundSystem::loadData() {
    items.clear();
    claims.clear();

    nextItemId = 1;
    nextClaimId = 1;

    // Load item data
    ifstream itemFile("database/items.csv");

    if (itemFile.is_open()) {
        string line;
        getline(itemFile, line); // Skip header

        while (getline(itemFile, line)) {
            stringstream ss(line);

            string itemId, itemName, description;
            string location, type, status, reporterName;
            char comma;

            if (!(ss >> quoted(itemId) >> comma) || comma != ',') continue;
            if (!(ss >> quoted(itemName) >> comma) || comma != ',') continue;
            if (!(ss >> quoted(description) >> comma) || comma != ',') continue;
            if (!(ss >> quoted(location) >> comma) || comma != ',') continue;
            if (!(ss >> quoted(type) >> comma) || comma != ',') continue;
            if (!(ss >> quoted(status) >> comma) || comma != ',') continue;
            if (!(ss >> quoted(reporterName))) continue;

            items.push_back(Item(
                itemId, itemName, description,
                location, type, status, reporterName
            ));

            int idNumber = stoi(itemId.substr(3));
            if (idNumber >= nextItemId) {
                nextItemId = idNumber + 1;
            }
        }

        itemFile.close();
    }

    // Load claim data
    ifstream claimFile("database/claims.csv");

    if (claimFile.is_open()) {
        string line;
        getline(claimFile, line); // Skip header

        while (getline(claimFile, line)) {
            stringstream ss(line);

            string claimId, itemId, claimantName;
            string ownershipDescription, status;
            char comma;

            if (!(ss >> quoted(claimId) >> comma) || comma != ',') continue;
            if (!(ss >> quoted(itemId) >> comma) || comma != ',') continue;
            if (!(ss >> quoted(claimantName) >> comma) || comma != ',') continue;
            if (!(ss >> quoted(ownershipDescription) >> comma) || comma != ',') continue;
            if (!(ss >> quoted(status))) continue;

            claims.push_back(Claim(
                claimId, itemId, claimantName,
                ownershipDescription, status
            ));

            int idNumber = stoi(claimId.substr(3));
            if (idNumber >= nextClaimId) {
                nextClaimId = idNumber + 1;
            }
        }

        claimFile.close();
    }
}
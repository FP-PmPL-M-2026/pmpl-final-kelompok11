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

    // Remove trailing carriage return if present
    if (!storedPassword.empty() && storedPassword.back() == '\r') {
        storedPassword.pop_back();
    }

    if (storedPassword.empty()) {
        cout << "\nError: Admin password is empty!\n";
        return false;
    }

    cout << "\n========== ADMIN LOGIN ==========\n";
    cout << "Enter Admin Password: ";

    getline(cin >> ws, enteredPassword);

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

    if (itemName.empty() || description.empty() ||
        location.empty() || reporterName.empty()) {
        cout << "\nError: All fields must be filled in!\n";
        return;
    }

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

    saveData();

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
    cout << "Enter keyword (name, description, or location): ";
    getline(cin, keyword);

    if (keyword.empty()) {
        cout << "\nError: Search keyword cannot be empty.\n";
        return;
    }

    // Convert keyword to lowercase
    transform(keyword.begin(), keyword.end(),
              keyword.begin(),
              [](unsigned char c) {
                  return tolower(c);
              });

    for (int i = 0; i < items.size(); i++) {
        string itemName = items[i].getItemName();
        string description = items[i].getDescription();
        string location = items[i].getLocation();

        // Convert item information to lowercase
        transform(itemName.begin(), itemName.end(),
                  itemName.begin(),
                  [](unsigned char c) {
                      return tolower(c);
                  });

        transform(description.begin(), description.end(),
                  description.begin(),
                  [](unsigned char c) {
                      return tolower(c);
                  });

        transform(location.begin(), location.end(),
                  location.begin(),
                  [](unsigned char c) {
                      return tolower(c);
                  });

        if (itemName.find(keyword) != string::npos ||
            description.find(keyword) != string::npos ||
            location.find(keyword) != string::npos) {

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

    if (itemId.empty()) {
        cout << "\nError: Item ID cannot be empty.\n";
        return;
    }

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

    if (claimantName.empty() || ownershipDescription.empty()) {
        cout << "\nError: All fields must be filled in!\n";
        return;
    }

    string claimId = "CLM" + to_string(nextClaimId++);

    Claim newClaim(
        claimId,
        itemId,
        claimantName,
        ownershipDescription,
        "PENDING"
    );

    claims.push_back(newClaim);

    saveData();

    cout << "\nClaim submitted successfully!\n";
    cout << "Claim ID: " << claimId << "\n";
    cout << "Status  : PENDING\n";
}




void LostAndFoundSystem::verifyReports() {
    cout << "\n========== VERIFY REPORTS ==========\n";

    bool found = false;
    bool dataChanged = false;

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

                    dataChanged = true;
                    cout << "Report approved successfully!\n";
                    break;

                case 2:
                    items[i].updateStatus("REJECTED");
                    dataChanged = true;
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

    if (dataChanged) {
        saveData();
    }

    if (!found) {
        cout << "No pending reports available.\n";
    }
}




void LostAndFoundSystem::verifyClaims() {
    bool found = false;
    bool dataChanged = false;

    for (int i = 0; i < claims.size(); i++) {
        if (claims[i].getStatus() == "PENDING") {
            found = true;

            claims[i].displayClaim();

            cout << "Approve this claim? (Y/N): ";

            char choice;
            cin >> choice;

            // Clear remaining input from the buffer
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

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
            } else if (choice == 'N' || choice == 'n') {
                claims[i].updateStatus("REJECTED");
                cout << "Claim rejected.\n";
            } else {
                cout << "Invalid choice. Claim skipped.\n";
                continue;
            }

            dataChanged = true;
        }
    }

    if (dataChanged) {
        saveData();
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

    if (itemId.empty()) {
        cout << "\nError: Item ID cannot be empty.\n";
        return;
    }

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

            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            if (confirmation == 'Y' || confirmation == 'y') {
                items[i].updateStatus("RETURNED");

                saveData();

                cout << "\nItem status updated successfully!\n";
                cout << "New Status: RETURNED\n";
            } else if (confirmation == 'N' || confirmation == 'n') {
                cout << "\nStatus update cancelled.\n";
            } else {
                cout << "\nInvalid confirmation. Status remains unchanged.\n";
            }

            return;
        }
    }

    if (!found) {
        cout << "\nItem ID not found.\n";
    }
}





void LostAndFoundSystem::saveData() {
    bool itemsSaved = false;
    bool claimsSaved = false;

    // Save item data
    ofstream itemFile("database/items.csv");

    if (itemFile.is_open()) {
        itemFile << "itemId,itemName,description,location,type,status,reporterName\n";

        for (Item& item : items) {
            itemFile << quoted(item.getItemId()) << ","
                     << quoted(item.getItemName()) << ","
                     << quoted(item.getDescription()) << ","
                     << quoted(item.getLocation()) << ","
                     << quoted(item.getType()) << ","
                     << quoted(item.getStatus()) << ","
                     << quoted(item.getReporterName()) << "\n";
        }

        itemFile.close();
        itemsSaved = !itemFile.fail();
    }

    // Save claim data
    ofstream claimFile("database/claims.csv");

    if (claimFile.is_open()) {
        claimFile << "claimId,itemId,claimantName,ownershipDescription,status\n";

        for (Claim& claim : claims) {
            claimFile << quoted(claim.getClaimId()) << ","
                      << quoted(claim.getItemId()) << ","
                      << quoted(claim.getClaimantName()) << ","
                      << quoted(claim.getOwnershipDescription()) << ","
                      << quoted(claim.getStatus()) << "\n";
        }

        claimFile.close();
        claimsSaved = !claimFile.fail();
    }

    // Display save result
    if (itemsSaved && claimsSaved) {
        cout << "Data saved successfully!\n";
    }
    else {
        cout << "\nWarning: Some data could not be saved!\n";

        if (!itemsSaved) {
            cout << "- Failed to save items.csv\n";
        }

        if (!claimsSaved) {
            cout << "- Failed to save claims.csv\n";
        }
    }
}

void LostAndFoundSystem::loadData() {
    items.clear();
    claims.clear();

    nextItemId = 1;
    nextClaimId = 1;

    // Validate ID format and extract numeric part
    auto parseIdNumber = [](const string& id, const string& prefix, int& number) -> bool {
        if (id.size() <= prefix.size() ||
            id.compare(0, prefix.size(), prefix) != 0) {
            return false;
        }

        for (size_t i = prefix.size(); i < id.size(); i++) {
            if (!isdigit(static_cast<unsigned char>(id[i]))) {
                return false;
            }
        }

        try {
            long long parsed = stoll(id.substr(prefix.size()));

            if (parsed < 1 || parsed >= numeric_limits<int>::max()) {
                return false;
            }

            number = static_cast<int>(parsed);
            return true;
        }
        catch (...) {
            return false;
        }
    };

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

            int idNumber;

            if (!parseIdNumber(itemId, "ITM", idNumber)) {
                continue;
            }

            items.push_back(Item(
                itemId, itemName, description,
                location, type, status, reporterName
            ));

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

            int idNumber;

            if (!parseIdNumber(claimId, "CLM", idNumber)) {
                continue;
            }

            claims.push_back(Claim(
                claimId, itemId, claimantName,
                ownershipDescription, status
            ));

            if (idNumber >= nextClaimId) {
                nextClaimId = idNumber + 1;
            }
        }

        claimFile.close();
    }
}

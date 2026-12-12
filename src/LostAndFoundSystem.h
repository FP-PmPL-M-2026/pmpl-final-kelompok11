
#ifndef LOST_AND_FOUND_SYSTEM_H
#define LOST_AND_FOUND_SYSTEM_H

#include <string>
#include <vector>

#include "user.h"
#include "item.h"
#include "claim.h"

class LostAndFoundSystem {
private:
    std::vector<Item> items;
    std::vector<Claim> claims;

    int nextItemId;
    int nextClaimId;

    // Menu functions
    void showAdminMenu();
    bool adminLogin();
    void logoutAdmin();

    // User functions
    void reportItem(std::string type);
    void viewItems();
    void searchItems();
    void submitClaim();

    // Admin functions
    void verifyReports();
    void verifyClaims();
    void updateItemStatus();

    // Data management
    void saveData();
    void loadData();

public:
    LostAndFoundSystem();

    void showMainMenu();
};

#endif

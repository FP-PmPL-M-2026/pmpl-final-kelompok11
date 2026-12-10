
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

    void showUserMenu();
    void showAdminMenu();

    void reportItem(std::string type);
    void viewItems();
    void searchItems();
    void submitClaim();

    void verifyReports();
    void verifyClaims();
    void updateItemStatus();

    void saveData();
    void loadData();

public:
    LostAndFoundSystem();

    void showMainMenu();
};

#endif

#ifndef CLAIM_H
#define CLAIM_H

#include <string>
using namespace std;

class Claim {
private:
    string claimId;
    string itemId;
    string claimantName;
    string ownershipDescription;
    string status;

public:
    Claim();

    Claim(string claimId, string itemId,
          string claimantName,
          string ownershipDescription,
          string status);

    string getClaimId();
    string getItemId();
    string getStatus();
    string getClaimantName();
    string getOwnershipDescription();

    void displayClaim();
    void updateStatus(string newStatus);
};

#endif

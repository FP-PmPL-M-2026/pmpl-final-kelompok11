#include "claim.h"
#include <iostream>

Claim::Claim() {
    claimId = "";
    itemId = "";
    claimantName = "";
    ownershipDescription = "";
    status = "PENDING";
}

Claim::Claim(string claimId, string itemId,
             string claimantName,
             string ownershipDescription,
             string status) {

    this->claimId = claimId;
    this->itemId = itemId;
    this->claimantName = claimantName;
    this->ownershipDescription = ownershipDescription;
    this->status = status;
}

string Claim::getClaimId() {
    return claimId;
}

string Claim::getItemId() {
    return itemId;
}

string Claim::getStatus() {
    return status;
}

void Claim::displayClaim() {
    cout << "\nClaim ID             : " << claimId;
    cout << "\nItem ID              : " << itemId;
    cout << "\nClaimant Name        : " << claimantName;
    cout << "\nOwnership Description: " << ownershipDescription;
    cout << "\nClaim Status         : " << status;
    cout << "\n";
}

void Claim::updateStatus(string newStatus) {
    status = newStatus;
}

string Claim::getClaimantName() {
    return claimantName;
}

string Claim::getOwnershipDescription() {
    return ownershipDescription;
}

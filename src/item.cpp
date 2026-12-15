#include "item.h"
#include <iostream>

Item::Item() {
    itemId = "";
    itemName = "";
    description = "";
    location = "";
    type = "";
    status = "PENDING";
    reporterName = "";
}

Item::Item(string itemId, string itemName,
           string description, string location,
           string type, string status,
           string reporterName) {

    this->itemId = itemId;
    this->itemName = itemName;
    this->description = description;
    this->location = location;
    this->type = type;
    this->status = status;
    this->reporterName = reporterName;
}

string Item::getItemId() {
    return itemId;
}

string Item::getItemName() {
    return itemName;
}

string Item::getType() {
    return type;
}

string Item::getStatus() {
    return status;
}

void Item::displayItem() {
    cout << "\nItem ID      : " << itemId;
    cout << "\nItem Name    : " << itemName;
    cout << "\nDescription  : " << description;
    cout << "\nLocation     : " << location;
    cout << "\nType         : " << type;
    cout << "\nStatus       : " << status;
    cout << "\nReporter     : " << reporterName;
    cout << "\n";
}

void Item::updateStatus(string newStatus) {
    status = newStatus;
}

string Item::getDescription() {
    return description;
}

string Item::getLocation() {
    return location;
}

string Item::getReporterName() {
    return reporterName;
}

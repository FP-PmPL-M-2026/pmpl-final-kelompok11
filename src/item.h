#ifndef ITEM_H
#define ITEM_H

#include <string>
using namespace std;

class Item {
private:
    string itemId;
    string itemName;
    string description;
    string location;
    string type;
    string status;
    string reporterName;

public:
    Item();

    Item(string itemId, string itemName,
         string description, string location,
         string type, string status,
         string reporterName);

    string getItemId();
    string getItemName();
    string getType();
    string getStatus();
    string getDescription();
    string getLocation();
    string getReporterName();

    void displayItem();
    void updateStatus(string newStatus);
};

#endif

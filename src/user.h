#ifndef USER_H
#define USER_H

#include <string>
using namespace std;

class User {
private:
    string userId;
    string name;
    string role;

public:
    User();
    User(string userId, string name, string role);

    string getUserId();
    string getName();
    string getRole();
};

#endif

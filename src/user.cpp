#include "User.h"

User::User() {
    userId = "";
    name = "";
    role = "";
}

User::User(string userId, string name, string role) {
    this->userId = userId;
    this->name = name;
    this->role = role;
}

string User::getUserId() {
    return userId;
}

string User::getName() {
    return name;
}

string User::getRole() {
    return role;
}

#include <iostream>
#include <string>
#include "user.h"

User::User() : name(""), email(""), password("") {}

User::User(const std::string& name, const std::string& email, const std::string& password)
    : name(name), email(email), password(password) {}

const std::string& User::getName() const {
    return name;
}

const std::string& User::getEmail() const {
    return email;
}

bool User::checkPassword(const std::string& pwd) const {
    return password == pwd;
}

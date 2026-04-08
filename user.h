#ifndef USER_H
#define USER_H

#include <string>

class User{
    private:
        std::string name;
        std::string email;
        std::string password;

    public:
        User();
        User(const std::string& name, const std::string& email, const std::string& password);
        const std::string& getName() const;
        const std::string& getEmail() const;
        bool checkPassword(const std::string& password) const;
};

#endif
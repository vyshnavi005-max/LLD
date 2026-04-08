#ifndef SPLIT_H
#define SPLIT_H

#include <string>
#include <vector>
#include "user.h"

class Split{
    private:
        User u;
        double amount;
    public:
        Split(const User& u, double amount);
        User getUser() const;
        double getAmount() const;
};

#endif
#include "equalStrategy.h"
#include "split.h"
#include "user.h"
#include <vector>

std::vector<Split> EqualSplit::split(double amount, std::vector<User> users, std::vector<double> /* values */) {
    std::vector<Split> splits;
    int numUsers = users.size();
    double splitAmount = amount / numUsers;  // Equal split
    
    for (const auto& user : users) {
        splits.push_back(Split(user, splitAmount));
    }
    
    return splits;
}
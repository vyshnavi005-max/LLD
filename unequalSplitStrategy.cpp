#include "unequalSplitStrategy.h"
#include "split.h"
#include "user.h"
#include <vector>
#include <stdexcept>

std::vector<Split> UnequalSplitStrategy::split(double amount, std::vector<User> users, std::vector<double> values) {
    std::vector<Split> splits;
    int sizeOfUsers = users.size();
    double totalValues = 0;
    for(auto x : values) {
        totalValues += x;
    }

    if(totalValues == 0) {
        throw std::invalid_argument("Total values cannot be zero for unequal split.");
    }

    if(amount - totalValues < 0) {
        throw std::invalid_argument("Total values cannot exceed the total amount for unequal split.");
    }
    
    for(int i = 0; i < sizeOfUsers; i++) {
        splits.push_back(Split(users[i], values[i]));
    }

    return splits;
}
#include "percentSplitStrategy.h"
#include "split.h"
#include "user.h"
#include <string>
#include <vector>
#include <stdexcept>

std::vector<Split> PercentSplitStrategy::split(double amount, std::vector<User> users, std::vector<double> values) {
    std::vector<Split> splits;
    int sizeOfUsers = users.size();
    
    double totalPercent = 0;
    for(auto x : values) {
        totalPercent += x;
    }
    if(totalPercent != 100) {
        throw std::invalid_argument("Total percentage must be 100 for percent split.");
    }

    for(int i = 0; i < sizeOfUsers; i++) {
        double splitAmount = (amount * values[i]) / 100.0;  // Calculate split based on percentage
        splits.push_back(Split(users[i], splitAmount));
    }
    return splits;
}
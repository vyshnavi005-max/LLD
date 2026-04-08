#ifndef UNEQUALPLIT_H
#define UNEQUALPLIT_H

#include <string>
#include <vector>
#include "splitPattern.h"

class UnequalSplitStrategy: public SplitPattern{
    public:
    std::vector<Split> split(double amount,std::vector<User> users,std::vector<double> values) override;
};

#endif
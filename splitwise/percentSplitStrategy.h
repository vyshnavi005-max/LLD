#ifndef PERCENTSPLIT_H
#define PERCENTSPLIT_H

#include <string>
#include <vector>
#include "splitPattern.h"

class PercentSplitStrategy: public SplitPattern{
    public:
    std::vector<Split> split(double amount,std::vector<User> users,std::vector<double> values) override;
};

#endif
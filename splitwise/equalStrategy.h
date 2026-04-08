#include <string>
#include <vector>
#include "splitPattern.h"

class EqualSplit : public SplitPattern {
    public:
        std::vector<Split>  split(double amount,std::vector<User> users,std::vector<double> values) override;
};
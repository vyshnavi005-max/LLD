#ifndef SPLITPATTERN_H
#define SPLITPATTERN_H

#include <iostream>
#include <vector>
#include <string>

class Split;
class User;

class SplitPattern{
    public:
        virtual std::vector<Split> split(double amount,std::vector<User> users,std::vector<double> values) = 0;
        virtual ~SplitPattern() {}
};

#endif
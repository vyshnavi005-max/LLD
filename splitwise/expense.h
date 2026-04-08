#ifndef EXPENSE_H
#define EXPENSE_H

#include <string>
#include <vector>
#include "user.h"
#include "split.h"
#include "splitPattern.h"

class Expense{
    public:
        class Builder{
            private:
                double amount;
                User paidBy;
                std::vector<User> involvedUsers;
                std::vector<Split> splits;
                SplitPattern* splitPattern;
                
                friend class Expense;
                
            public:
                Builder();
                Builder& setAmount(double amount);
                Builder& setPaidBy(const User& paidBy); 
                Builder& setInvolvedUsers(const std::vector<User>& involvedUsers);
                Builder& setSplits(const std::vector<Split>& splits);
                Builder& setSplitPattern(SplitPattern* splitPattern);
                Expense build();
        };

    private:
        double amount;
        User paidBy;
        std::vector<User> involvedUsers;
        std::vector<Split> splits;
        SplitPattern* splitPattern;

        Expense(const Builder& builder);

    public:
        double getAmount() const;
        User getPaidBy() const;
        std::vector<User> getInvolvedUsers() const;
        std::vector<Split> getSplits() const;
        std::vector<double> getSplitAmount() const;
};

#endif
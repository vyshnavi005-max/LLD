#include "expense.h"
#include <stdexcept>
#include <vector>

Expense::Expense(const Builder& builder)
    : amount(builder.amount), paidBy(builder.paidBy), involvedUsers(builder.involvedUsers),
      splits(builder.splits), splitPattern(builder.splitPattern) {}

Expense::Builder::Builder() : amount(0), splitPattern(nullptr) {}

Expense::Builder& Expense::Builder::setAmount(double a) {
    amount = a;
    return *this;
}

Expense::Builder& Expense::Builder::setPaidBy(const User& u) {
    paidBy = u;
    return *this;
}

Expense::Builder& Expense::Builder::setInvolvedUsers(const std::vector<User>& users) {
    involvedUsers = users;
    return *this;
}

Expense::Builder& Expense::Builder::setSplits(const std::vector<Split>& s) {
    splits = s;
    return *this;
}

Expense::Builder& Expense::Builder::setSplitPattern(SplitPattern* pattern) {
    splitPattern = pattern;
    return *this;
}

Expense Expense::Builder::build() {
    return Expense(*this);
}

double Expense::getAmount() const {
    return amount;
}

User Expense::getPaidBy() const {
    return paidBy;
}

std::vector<User> Expense::getInvolvedUsers() const {
    return involvedUsers;
}

std::vector<Split> Expense::getSplits() const {
    return splits;
}

std::vector<double> Expense::getSplitAmount() const {
    std::vector<double> amounts;
    for (const auto& split : splits) {
        amounts.push_back(split.getAmount());
    }
    return amounts;
}
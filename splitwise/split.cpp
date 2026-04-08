#include "split.h"

Split::Split(const User& u, double amount){
    this->u = u;
    this->amount = amount;
}

User Split::getUser() const {
    return this->u;
}

double Split::getAmount() const {
    return this->amount;
}

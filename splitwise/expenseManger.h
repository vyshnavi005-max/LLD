#ifndef EXPENSEMANAGER_H
#define EXPENSEMANAGER_H

#include <string>
#include <vector>
#include <map>
#include "expense.h"
#include "user.h"

class ExpenseManager{
    private:
        static ExpenseManager* instance;
        static std::map<std::string, double> balances;
        static std::vector<Expense> expenses;
        
        ExpenseManager() {}
        
    public:
        static ExpenseManager* getInstance();
        void addExpense(Expense expense);
        void showBalance(User user);
        void showBalances();
};

#endif
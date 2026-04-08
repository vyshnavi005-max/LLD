#include "expenseManger.h"
#include <map>
#include <vector>
#include <iostream>

ExpenseManager* ExpenseManager::instance = nullptr;

std::map<std::string, double> ExpenseManager::balances;
std::vector<Expense> ExpenseManager::expenses;

ExpenseManager* ExpenseManager::getInstance(){
    if (instance == nullptr) {
        instance = new ExpenseManager();
    }
    return instance;
}

void ExpenseManager::addExpense(Expense expense){
    expenses.push_back(expense);
    
    User paidBy = expense.getPaidBy();
    std::vector<Split> splits = expense.getSplits();
    
    for (const auto& split : splits) {
        User splitUser = split.getUser();
        double amount = split.getAmount();
        
        std::string splitUserName = splitUser.getName();
        std::string paidByName = paidBy.getName();
        
        balances[splitUserName] -= amount;
        balances[paidByName] += amount;
    }
}

void ExpenseManager::showBalance(User user){
    std::string userName = user.getName();
    
    if (balances.find(userName) == balances.end()) {
        std::cout << userName << " has no pending balance." << std::endl;
        return;
    }
    
    double balance = balances[userName];
    
    if (balance > 0) {
        std::cout << userName << " is owed: $" << balance << std::endl;
    } else if (balance < 0) {
        std::cout << userName << " owes: $" << (-balance) << std::endl;
    } else {
        std::cout << userName << " is settled." << std::endl;
    }
}

void ExpenseManager::showBalances(){
    std::cout << "\n=== Balance Sheet ===" << std::endl;
    
    if (balances.empty()) {
        std::cout << "No expenses yet." << std::endl;
        return;
    }
    
    for (const auto& entry : balances) {
        std::string userName = entry.first;
        double balance = entry.second;
        
        if (balance > 0) {
            std::cout << userName << " is owed: $" << balance << std::endl;
        } else if (balance < 0) {
            std::cout << userName << " owes: $" << (-balance) << std::endl;
        } else {
            std::cout << userName << " is settled." << std::endl;
        }
    }
}
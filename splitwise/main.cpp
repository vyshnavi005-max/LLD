#include "user.h"
#include "expense.h"
#include "expenseManger.h"
#include "equalStrategy.h"
#include "percentSplitStrategy.h"
#include "unequalSplitStrategy.h"
#include <iostream>

using namespace std;

int main() {
    cout << "=== Splitwise Application ===" << endl << endl;
    
    // Create users
    User alice("Alice", "alice@email.com", "pass123");
    User bob("Bob", "bob@email.com", "pass456");
    User charlie("Charlie", "charlie@email.com", "pass789");
    User diana("Diana", "diana@email.com", "pass101");
    
    ExpenseManager* manager = ExpenseManager::getInstance();
    
    // Example 1: Percent Split - Shared Apartment Expenses
    cout << "--- Example 1: Percent Split (Apartment Rent) ---" << endl;
    PercentSplitStrategy* percentSplit = new PercentSplitStrategy();
    vector<User> group1 = {alice, bob, charlie};
    vector<double> percentages1 = {40, 35, 25};  // Alice: 40%, Bob: 35%, Charlie: 25%
    
    Expense expense1 = Expense::Builder()
        .setAmount(1200)
        .setPaidBy(alice)
        .setInvolvedUsers(group1)
        .setSplitPattern(percentSplit)
        .build();
    
    manager->addExpense(expense1);
    cout << "Alice paid $1200 for rent" << endl;
    cout << "Split by usage: Alice 40% ($480), Bob 35% ($420), Charlie 25% ($300)" << endl << endl;
    
    // Example 2: Unequal Split - Different Contributions to Trip
    cout << "--- Example 2: Unequal Split (Weekend Trip Expenses) ---" << endl;
    UnequalSplitStrategy* unequalSplit = new UnequalSplitStrategy();
    vector<User> group2 = {alice, bob, charlie, diana};
    vector<double> contributions = {250, 150, 100, 50};
    
    Expense expense2 = Expense::Builder()
        .setAmount(550)
        .setPaidBy(bob)
        .setInvolvedUsers(group2)
        .setSplitPattern(unequalSplit)
        .build();
    
    manager->addExpense(expense2);
    cout << "Bob paid $550 for trip hotel & meals" << endl;
    cout << "Split by contribution: Alice $250, Bob $150, Charlie $100, Diana $50" << endl << endl;
    
    // Example 3: Percent Split - Utility Bills
    cout << "--- Example 3: Percent Split (Utility Bills) ---" << endl;
    vector<User> group3 = {alice, bob, diana};
    vector<double> percentages2 = {50, 30, 20};  // Alice: 50%, Bob: 30%, Diana: 20%
    
    Expense expense3 = Expense::Builder()
        .setAmount(300)
        .setPaidBy(diana)
        .setInvolvedUsers(group3)
        .setSplitPattern(percentSplit)
        .build();
    
    manager->addExpense(expense3);
    cout << "Diana paid $300 for electricity and water" << endl;
    cout << "Split by usage: Alice 50% ($150), Bob 30% ($90), Diana 20% ($60)" << endl << endl;
    
    // Example 4: Unequal Split - Group Project Expenses
    cout << "--- Example 4: Unequal Split (Project Supplies) ---" << endl;
    vector<User> group4 = {alice, bob, charlie};
    vector<double> costs = {180, 120, 100};
    
    Expense expense4 = Expense::Builder()
        .setAmount(400)
        .setPaidBy(charlie)
        .setInvolvedUsers(group4)
        .setSplitPattern(unequalSplit)
        .build();
    
    manager->addExpense(expense4);
    cout << "Charlie paid $400 for project materials" << endl;
    cout << "Split by usage: Alice $180, Bob $120, Charlie $100" << endl << endl;
    
    // Example 5: Percent Split - Concert Tickets
    cout << "--- Example 5: Percent Split (Concert & Dinner) ---" << endl;
    vector<User> group5 = {alice, bob, charlie, diana};
    vector<double> percentages3 = {30, 30, 25, 15};  // Different contributions
    
    Expense expense5 = Expense::Builder()
        .setAmount(600)
        .setPaidBy(alice)
        .setInvolvedUsers(group5)
        .setSplitPattern(percentSplit)
        .build();
    
    manager->addExpense(expense5);
    cout << "Alice paid $600 for concert tickets & pre-show dinner" << endl;
    cout << "Split by preference: Alice 30% ($180), Bob 30% ($180), Charlie 25% ($150), Diana 15% ($90)" << endl << endl;
    
    // Example 6: Unequal Split - Groceries
    cout << "--- Example 6: Unequal Split (Groceries & Household) ---" << endl;
    vector<User> group6 = {alice, bob, diana};
    vector<double> amounts = {120, 80, 50};
    
    Expense expense6 = Expense::Builder()
        .setAmount(250)
        .setPaidBy(bob)
        .setInvolvedUsers(group6)
        .setSplitPattern(unequalSplit)
        .build();
    
    manager->addExpense(expense6);
    cout << "Bob paid $250 for groceries and household items" << endl;
    cout << "Split by usage: Alice $120, Bob $80, Diana $50" << endl << endl;
    
    // Display final balances
    cout << "========================================" << endl;
    cout << "=== FINAL BALANCE SUMMARY ===" << endl;
    cout << "========================================" << endl;
    manager->showBalances();
    
    cout << endl << "=== Individual Balance Breakdown ===" << endl;
    manager->showBalance(alice);
    manager->showBalance(bob);
    manager->showBalance(charlie);
    manager->showBalance(diana);
    
    // Cleanup
    delete percentSplit;
    delete unequalSplit;
    
    return 0;
}

# Splitwise - Low Level Design Implementation

A C++ implementation of a Splitwise-like expense splitting application using object-oriented design patterns.

## Features

- **Multiple Split Strategies:**
  - Equal Split: Divide expenses equally among participants
  - Percent Split: Divide expenses based on percentages
  - Unequal Split: Divide expenses with custom amounts

- **Expense Management:**
  - Add expenses with different split patterns
  - Track balances for all users
  - View individual and group balance summaries
  - Singleton pattern for expense manager

- **User Management:**
  - Create users with email authentication
  - Track user balances and payments

## Project Structure

```
splitwise/
├── user.h / user.cpp           # User class definition
├── split.h / split.cpp         # Split class for individual splits
├── expense.h / expense.cpp     # Expense class with Builder pattern
├── splitPattern.h              # Abstract base class for split strategies
├── equalStrategy.h / .cpp      # Equal split implementation
├── percentSplitStrategy.h / .cpp # Percent split implementation
├── unequalSplitStrategy.h / .cpp # Unequal split implementation
├── expenseManger.h / .cpp      # Expense manager (Singleton pattern)
├── main.cpp                    # Example usage and test cases
└── notes.txt                   # Development notes
```

## Design Patterns Used

1. **Strategy Pattern**: Different split algorithms (Equal, Percent, Unequal)
2. **Singleton Pattern**: ExpenseManager for centralized expense tracking
3. **Builder Pattern**: Expense class with fluent interface for object creation

## Compilation

```bash
g++ -std=c++17 -Wall -Wextra *.cpp -o splitwise
```

## Running the Application

```bash
./splitwise
```

## Example Usage

The program demonstrates 6 different scenarios:

1. **Apartment Rent** - Percent split among 3 roommates
2. **Weekend Trip** - Unequal split based on different contributions
3. **Utility Bills** - Percent split by usage patterns
4. **Project Supplies** - Unequal split for shared expenses
5. **Concert Tickets** - Percent split based on preferences
6. **Groceries** - Unequal split by consumption

## Building and Testing

All files compile successfully with C++17 standards without errors or warnings.

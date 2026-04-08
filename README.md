# Low Level Design (LLD) Projects

A collection of Low Level Design implementations showcasing object-oriented design patterns and system architecture.

## Projects

### 1. [Splitwise](./splitwise/)
A C++ implementation of the Splitwise expense-splitting application.

**Features:**
- Multiple split strategies (Equal, Percent, Unequal)
- Expense management and balance tracking
- User management with authentication
- Design Patterns: Strategy, Singleton, Builder

**Build & Run:**
```bash
cd splitwise
g++ -std=c++17 -Wall -Wextra *.cpp -o splitwise
./splitwise
```

---

## Design Patterns Used

- **Strategy Pattern**: For different algorithms (split strategies, payment methods)
- **Singleton Pattern**: For centralized managers (ExpenseManager, etc.)
- **Builder Pattern**: For complex object construction (Expense, User)
- **Observer Pattern**: For event-driven updates (when available)

## Structure

```
LLD/
├── splitwise/          # Splitwise application
│   ├── *.h / *.cpp    # Source files
│   ├── README.md      # Project documentation
│   └── .gitignore
├── README.md          # This file
└── .gitignore         # Global git ignore rules
```

## Getting Started

Each project folder contains its own README with specific instructions. Navigate to the project folder and follow the build instructions.

## Future Projects

More LLD implementations coming soon!

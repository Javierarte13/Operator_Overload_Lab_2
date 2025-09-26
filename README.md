A C++ class for representing a Bank.

## Data Dictionary

| Attribute          | Data Type     | Description                    |
|--------------------|---------------|--------------------------------|
| `accountNumber`    | `std::string` | The Account Number.            |
| `accountHolderName`| `std::string` | The Account Holder Name.       |
| `balance  `        | `std::string` | Balance of account.            |

## Methods List

| Method Signature                           | Return Type   | Description                  |
|--------------------------------------------|---------------|------------------------------|
| `BankAccount()`                            | (Constructor) | Default constructor.         |
| `BankAccount(std::string accNum, std::string holder, double bal)`  | (Constructor) | Parameterized constructor.|
| `getAccountNumber() const`                 | `std::string` |  Returns the account number  |
| `getAccountHolderName() const`             | `std::string` |  Returns the account H- name |
| `getBalance() const`                       | `double`      |  Returns the balance         |
| `setAccountHolderName(std::string holder)` | `void`        |  Updates the account H- name |
| `setBalance(double bal)`                   | `void`        |  Sets the balance of account |
| `deposit(double amount)`                   | `bool`        |  Adds funds to the account if true|
| `withdraw(double amount))`                 | `bool`        |  Withdraws funds to the account if true|

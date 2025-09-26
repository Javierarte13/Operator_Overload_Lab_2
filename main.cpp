// Javier Arteaga
//9/24/25
//MCSCI-272


#include <iostream>
#include <vector>
using namespace std;

class BankAccount{

public:
    BankAccount();
    BankAccount(std::string accNum, std::string holder, double bal);

    std::string getAccountNumber() const;
    std::string getAccountHolderName() const;
    double getBalance() const;

    void setAccountHolderName(std::string holder);
    void setBalance(double bal);

    bool deposit(double amount);
    bool withdraw(double amount);

private:
    std::string accountNumber;
    std::string accountHolderName;
    double balance;
};

BankAccount::BankAccount() : accountNumber(""), accountHolderName(""), balance(0.0) {}

BankAccount::BankAccount(string accNum, string holder, double bal)
    : accountNumber(accNum), accountHolderName(holder), balance(bal) {}


std::string BankAccount::getAccountNumber() const {
    return accountNumber;
}
std::string BankAccount::getAccountHolderName() const {
    return accountHolderName;
}
double BankAccount::getBalance() const {
    return balance;
}

void BankAccount::setAccountHolderName(std::string holder) {
    accountHolderName = holder;
}
void BankAccount::setBalance(double bal) {
    balance = bal;
}

bool BankAccount::deposit(double amount) {
    if (amount <= 0) {
        return false;
    }
    balance += amount;
    return true;
}
bool BankAccount::withdraw(double amount) {
    if (amount > 0 && amount <= balance) {
        balance -= amount;
        return true;
    }
    return false;
}

int main() {
    std::vector<BankAccount> accounts;

    int num;
        do {
            cout << "Select an option: " << endl;
            cout << "1. Create Account: " << endl;
            cout << "2. Deposit: " << endl;
            cout << "3. Withdraw: " << endl;
            cout << "4. Check Balance: " << endl;
            cout << "5. Exit" << endl;
            cin >> num;

            if (std::cin.fail()) {
                cin.clear();
                continue;
            }
            switch (num) {
                case 1: {
                    string accNum, holder;
                    double bal;
                    cout << "Enter account number: ";
                    cin >> accNum;
                    cout << "Enter account holder name: ";
                    cin >> holder;
                    cout << "Enter balance: ";
                    cin >> bal;

                    BankAccount newAccount(accNum, holder, bal);
                    accounts.push_back(newAccount);
                    cout << "Account Created";
                    break;
                }
                case 2: {
                    string accNum;
                    double amount;
                    cout << "Enter account number: ";
                    cin >> accNum;
                    cout << "Enter Deposit amount: ";
                    cin >> amount;

                    for (BankAccount& acc : accounts) {
                        if (acc.getAccountNumber() == accNum) {
                            if (acc.deposit(amount))
                                cout << "Balance issued" << endl;
                            else
                                cout << "Balance not issued" << endl;
                            break;
                        }
                    }
                }break;

                case 3: {
                    string accNum;
                    double amount;
                    cout << "Enter account number: ";
                    cin >> accNum;
                    cout << "Enter Withdraw amount: ";
                    cin >> amount;

                    for (BankAccount& acc : accounts) {
                        if (acc.getAccountNumber() == accNum) {
                            if (acc.withdraw(amount))
                                cout << "WithDraw Complete" << endl;
                            else
                                cout << "Withdraw Failed" << endl;
                            break;
                        }
                    }
                }break;

                    case 4: {
                        string accNum;
                        cout << "Enter account number: ";
                        cin >> accNum;

                        bool found = false;

                        for (const BankAccount& acc : accounts) {
                            if (acc.getAccountNumber() == accNum) {
                                found = true;
                                cout << "Account Name: " << acc.getAccountHolderName() << endl;
                                cout << "Balance: " << acc.getBalance() << endl;
                                break;
                            }
                        }
                        if (!found) cout << "Account not found" << endl;
                        break;
                    }
                    case 5: {
                        cout << "GoodBye" << endl;
                    }

                }


            }while (num != 5);
    return 0;
}
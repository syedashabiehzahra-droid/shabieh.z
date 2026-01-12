#include <iostream>
#include <string>
using namespace std;

// ================= BankAccount Class =================
class BankAccount {
private:
    string accountHolderName;
    double balance;

public:
    // Constructor with validation
    BankAccount(string name, double initialBalance) {
        cout << "Constructor called\n";

        if (initialBalance < 0) {
            throw "Error: Initial balance cannot be negative!";
        }

        accountHolderName = name;
        balance = initialBalance;

        cout << "Account created successfully for "
            << accountHolderName << endl;
        cout << "Initial Balance: " << balance << endl;
    }

    // Withdraw function
    void withdraw(double amount) {
        cout << "\nAttempting to withdraw: " << amount << endl;

        if (amount > balance) {
            throw "Error: Insufficient balance for withdrawal!";
        }

        balance -= amount;
        cout << "Withdrawal successful.\n";
        cout << "Remaining Balance: " << balance << endl;
    }

    // Destructor
    ~BankAccount() {
        cout << "\nDestructor called.\n";
        cout << "Account object destroyed safely.\n";
    }
};

// ================= Main Function =================
int main() {
    try {
        // Dynamically creating object
        BankAccount* account = new BankAccount("Ali", 5000);

        // Trying to withdraw more than balance
        account->withdraw(6000);

        // Free allocated memory
        delete account;
    }
    catch (const char* errorMessage) {
        cout << "\nException caught in main()\n";
        cout << errorMessage << endl;
    }

    cout << "\nProgram continues normally...\n";
    return 0;
}

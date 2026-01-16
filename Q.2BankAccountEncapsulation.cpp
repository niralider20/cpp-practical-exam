#include <iostream>
#include <string>
using namespace std;

class BankAccount {
private:
    
    string accountNumber;
    double balance;
    string ownerName;
    
public:

    BankAccount(string accNum, string owner, double initialBalance = 0.0) {
        accountNumber = accNum;
        ownerName = owner;
        balance = initialBalance;
    }
    
   
    void credit(double amount) {
        if(amount > 0) {
            balance += amount;
            cout << "Amount credited: $" << amount << endl;
            cout << "New balance: $" << balance << endl;
        } else {
            cout << "Invalid amount! Please enter a positive value." << endl;
        }
    }
    
   
    void debit(double amount) {
        if(amount > 0) {
            if(amount <= balance) {
                balance -= amount;
                cout << "Amount debited: $" << amount << endl;
                cout << "New balance: $" << balance << endl;
            } else {
                cout << "Insufficient balance! Available balance: $" << balance << endl;
            }
        } else {
            cout << "Invalid amount! Please enter a positive value." << endl;
        }
    }
    
   
    void displayBalance() {
        cout << "\n--- Account Information ---" << endl;
        cout << "Account Number: " << accountNumber << endl;
        cout << "Owner Name: " << ownerName << endl;
        cout << "Current Balance: $" << balance << endl;
        cout << "---------------------------\n" << endl;
    }
    
  
    string getAccountNumber() {
        return accountNumber;
    }
    
    string getOwnerName() {
        return ownerName;
    }
};

int main() {
    cout << "=== Bank Account Management System ===" << endl << endl;
    
    BankAccount account1("ACC001234", "John Doe", 1000.0);
    
    account1.displayBalance();

    cout << "Transaction 1: Credit $500" << endl;
    account1.credit(500.0);
    cout << endl;
    
    cout << "Transaction 2: Debit $300" << endl;
    account1.debit(300.0);
    cout << endl;
    
    cout << "Transaction 3: Attempt to debit $2000 (more than balance)" << endl;
    account1.debit(2000.0);
    cout << endl;
    
    cout << "Transaction 4: Attempt to credit invalid amount" << endl;
    account1.credit(-100.0);
    cout << endl;
    
  
    account1.displayBalance();
    
    
    return 0;
}
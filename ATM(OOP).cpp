#include<iostream>
using namespace std;

class ATM {
private:
    float balance;
    float recentTransaction; // Variable to store the most recent transaction amount

public:
    // Constructor to initialize balance and recent transaction
    ATM(float initial_balance) : balance(initial_balance), recentTransaction(0){

    }

    // Setter function for balance
    void setBalance(float new_balance){
        balance = new_balance;
    }

    // Getter function for balance
    float getBalance(){
        return balance;
    }

    // Function to withdraw money
    void withdraw(float amount) {
        if (amount > balance) {
            cout << "Insufficient Balance" << endl;
        } else {
            balance -= amount;
            recentTransaction = -amount; // Record the most recent transaction amount
            cout << "Withdrawal successful: " << balance << endl;
        }
    }

    // Function to transfer money
    void transfer(float amount) {
        if (amount > balance) {
            cout << "Insufficient balance" << endl;
        } else {
            balance -= amount;
            recentTransaction = -amount; // Record the most recent transaction amount
            cout << "Transfer successful: " << balance << endl;
        }
    }

    // Function to display the most recent transaction
    void displayRecentTransaction() {
        cout << "Most Recent Transaction: " << recentTransaction << endl;
    }

    // Function to run the ATM operations
    void run() {
        int option;
        float amount;

        do {
            cout << "Welcome to Simple ATM" << endl;
            cout << "1. Withdraw Money" << endl;
            cout << "2. Transfer Money" << endl;
            cout << "3. Check Most Recent Transaction" << endl;
            cout << "4. Exit" << endl;
            cout << "Enter the option: ";
            cin >> option;

            switch(option) {
                case 1:
                    cout << "Enter the amount to withdraw: ";
                    cin >> amount;
                    withdraw(amount);
                    break;
                case 2:
                    cout << "Enter the amount to transfer: ";
                    cin >> amount;
                    transfer(amount);
                    break;
                case 3:
                    cout<<"Recent Transactions :"<<" "<<endl;
                    displayRecentTransaction();
                    break;
                case 4:
                    cout << "Thank you for using our ATM." << endl;
                    return;
                default:
                    cout << "Invalid Option" << endl;
            }
        } while(true);
    }
};

int main() {
    ATM atm(6000); // Initial balance set to 6000
    atm.run();
    return 0;
}

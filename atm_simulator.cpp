//ATM SIMULATOR 
#include <iostream>
using namespace std;

int main() {
    int balance = 5000;    // Initial balance
    int pin = 1234;        // Fixed PIN
    int enteredPin;

    cout << "Enter your PIN: ";
    cin >> enteredPin;

    if (enteredPin == pin) {
        while (true) {
            cout << "\n===== ATM Menu =====\n";
            cout << "1. Check Balance\n";
            cout << "2. Deposit Money\n";
            cout << "3. Withdraw Money\n";
            cout << "4. Exit\n";
            cout << "Enter your choice: ";

            int choice;
            cin >> choice;

            if (choice == 1) {
                cout << "Your current balance is: ₹" << balance << "\n";
            }
            else if (choice == 2) {
                int amount;
                cout << "Enter amount to deposit: ₹";
                cin >> amount;
                balance += amount;
                cout << "₹" << amount << " deposited successfully.\n";
                cout << "Updated Balance: ₹" << balance << "\n";
            }
            else if (choice == 3) {
                int amount;
                cout << "Enter amount to withdraw: ₹";
                cin >> amount;
                if (amount <= balance) {
                    balance -= amount;
                    cout << "₹" << amount << " withdrawn successfully.\n";
                    cout << "Updated Balance: ₹" << balance << "\n";
                } else {
                    cout << "Insufficient funds!\n";
                }
            }
            else if (choice == 4) {
                cout << "Thank you for using our ATM!\n";
                break;
            }
            else {
                cout << "Invalid choice. Please try again.\n";
            }
        }
    } else {
        cout << "Incorrect PIN! Access denied.\n";
    }

    return 0;
}

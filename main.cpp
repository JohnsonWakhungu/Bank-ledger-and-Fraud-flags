#include <iostream>
#include <vector>
using namespace std;
struct Transaction {
    string date;        // Format: YYYY-MM
    string type;        // Deposit / Withdraw
    string category;    // Food, Salary, Transfer ,fees etc
    double amount;
    bool fraudFlag;
};
int main() {
    vector<Transaction> ledger;
    double balance = 0;
    int n;
    cout << "Enter number of transactions: ";
    cin >> n;
    for(int i = 0; i < n; i++) {
        Transaction t;

        cout << "\nTransaction " << i+1 << endl;
        cout << "Enter month (YYYY-MM): ";
        cin >> t.date;

        cout << "Enter type (Deposit/Withdraw): ";
        cin >> t.type;

        cout << "Enter category: ";
        cin >> t.category;

        cout << "Enter amount: ";
        cin >> t.amount;

        // Rule-based fraud trigger
        t.fraudFlag = false;
        if(t.amount > 50000) {
            t.fraudFlag = true; // Large transaction rule
        }

        // Update balance
        if(t.type == "Deposit")
            balance += t.amount;
        else
            balance -= t.amount;

        ledger.push_back(t);
    }
    // Audit Trail (Print all transactions)
    cout << "\n--- AUDIT TRAIL ---\n";
    for(auto t : ledger) {
        cout << t.date << " | "
             << t.type << " | "
             << t.category << " | "
             << t.amount;

        if(t.fraudFlag)
            cout << "  <-- FRAUD FLAG";

        cout << endl;
    }
    // Monthly Summary
    cout << "\n--- MONTHLY SUMMARY ---\n";
    for(int i = 0; i < ledger.size(); i++) {
        cout << ledger[i].date
             << " : " << ledger[i].amount << endl;
    }

    cout << "\nFinal Balance: " << balance << endl;

    return 0;
}

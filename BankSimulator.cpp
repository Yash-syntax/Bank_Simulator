
#include <iostream>
#include <string>
using namespace std;

int acc[3] = {1001, 1002, 1003};
int pin[3] = {1234, 5678, 4321};
int balance[3] = {10000, 15000, 20000};

string history[50];
int top = -1;

int search(int n) {
    for (int i = 0; i < 3; i++) {
        if (acc[i] == n)
            return i;
    }
    return -1;
}

int main() {
    int n, p, ch, amt, i;
    cout<<" ***** BANKING ATM SIMULATOR WITH TRANSACTION HISTORY ***** "<<endl;

    cout << "Enter Account Number: ";
    cin >> n;

    i = search(n);

    if (i == -1) {
        cout << "Account Not Found!" << endl;
        return 0;
    }

    cout << "Enter PIN: ";
    cin >> p;

    if (p != pin[i]) {
        cout << "Wrong PIN!" << endl;
        return 0;
    }

    do {
        cout << endl;
        cout << "===== ATM MENU =====" << endl;
        cout << "1. Check Balance" << endl;
        cout << "2. Deposit" << endl;
        cout << "3. Withdraw" << endl;
        cout << "4. Transaction History" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter Choice: ";
        cin >> ch;

        switch (ch) {
            case 1:
                cout << "Balance: Rs. " << balance[i] << endl;
                break;

            case 2:
                cout << "Enter Amount: ";
                cin >> amt;

                if (amt <= 0) {
                    cout << "Invalid Amount!" << endl;
                    break;
                }

                balance[i] += amt;
                if (top < 49)
                    history[++top] = "Deposit: " + to_string(amt);

                cout << "Deposit Successful!" << endl;
                break;

            case 3:
                cout << "Enter Amount: ";
                cin >> amt;

                if (amt <= 0 || amt > balance[i]) {
                    cout << "Insufficient Balance or Invalid Amount!" << endl;
                    break;
                }

                balance[i] -= amt;
                if (top < 49)
                    history[++top] = "Withdraw: " + to_string(amt);

                cout << "Withdrawal Successful!" << endl;
                break;

            case 4:
                if (top == -1)
                    cout << "No Transactions!" << endl;

                for (int j = top; j >= 0; j--)
                    cout << history[j] << endl;
                break;

            case 5:
                cout << "Thank You for Using ATM!" << endl;
                break;

            default:
                cout << "Invalid Choice!" << endl;
        }

    } while (ch != 5);

    return 0;
}

#include <iostream>
using namespace std;

void computeAmounts(double amount, double rate5, double rate10,
    double& fiveYearAmount, double& tenYearAmount);

int main() {
    double amount, rate5, rate10;
    double fiveYearAmount, tenYearAmount;

    cout << "Enter amount, 5-year rate, and 10-year rate (Ctrl+Z to stop): ";
    while (cin >> amount >> rate5 >> rate10) {

        computeAmounts(amount, rate5, rate10, fiveYearAmount, tenYearAmount);

        cout << "Investment Amount: $" << amount << endl;
        cout << "Five Year Amount:  $" << fiveYearAmount << endl;
        cout << "Ten Year Amount:   $" << tenYearAmount << endl;

        cout << "Enter amount, 5-year rate, and 10-year rate (Ctrl+Z to stop): ";
    }

    return 0;
}

void computeAmounts(double amount, double rate5, double rate10,
    double& fiveYearAmount, double& tenYearAmount) {

    fiveYearAmount = amount * pow((1 + rate5), 5);
    tenYearAmount = amount * pow((1 + rate10), 10);
}

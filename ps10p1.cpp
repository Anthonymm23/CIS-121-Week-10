#include <iostream>
using namespace std;

void computeOrder(int qty, double price, double& total, double& tax, double& totalOrder);

int main() {
    int quantity;
    double price;

    double total, tax, totalOrder;
    double sumTotalOrders = 0.0;
    double sumTax = 0.0;

    cout << "Enter quantity and price (Ctrl+Z to stop): ";
    while (cin >> quantity >> price) {

        computeOrder(quantity, price, total, tax, totalOrder);

        cout << "Total: $" << total << endl;
        cout << "Tax: $" << tax << endl;
        cout << "Total Order: $" << totalOrder << endl;

        sumTotalOrders += totalOrder;
        sumTax += tax;

        cout << "Enter quantity and price (Ctrl+Z to stop): ";
    }

    cout << "Total of ALL Orders: $" << sumTotalOrders << endl;
    cout << "Total Tax Collected: $" << sumTax << endl;

    return 0;
}

void computeOrder(int qty, double price, double& total, double& tax, double& totalOrder) {
    total = qty * price;
    tax = total * 0.07;
    totalOrder = total + tax;
}

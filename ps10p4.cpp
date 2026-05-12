#include <iostream>
using namespace std;

void computeOrder(int widgets, double& costPerWidget,
    double& extendedPrice, double& salesTax, double& totalOrder);

int main() {
    int widgets;
    double costPerWidget, extendedPrice, salesTax, totalOrder;
    double sumTotalOrders = 0.0;

    cout << "Enter number of widgets (Ctrl+Z to stop): ";
    while (cin >> widgets) {

        computeOrder(widgets, costPerWidget, extendedPrice, salesTax, totalOrder);

        cout << "Widgets:          " << widgets << endl;
        cout << "Cost per widget: $" << costPerWidget << endl;
        cout << "Extended price:  $" << extendedPrice << endl;
        cout << "Sales tax:       $" << salesTax << endl;
        cout << "Total order:     $" << totalOrder << endl;

        sumTotalOrders += totalOrder;

        cout << "Enter number of widgets (Ctrl+Z to stop): ";
    }

    cout << "Total of ALL orders: $" << sumTotalOrders << endl;

    return 0;
}

void computeOrder(int widgets, double& costPerWidget,
    double& extendedPrice, double& salesTax, double& totalOrder) {

    if (widgets >= 10000)
        costPerWidget = 4.00;
    else if (widgets >= 5000)
        costPerWidget = 5.00;
    else
        costPerWidget = 10.00;

    extendedPrice = widgets * costPerWidget;

    salesTax = extendedPrice * 0.07;

    totalOrder = extendedPrice + salesTax;
}
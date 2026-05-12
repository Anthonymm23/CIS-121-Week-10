#include <iostream>
using namespace std;

void computePostage(int weight, int zip, double& weightCharge, double& areaCharge, double& postage);

int main() {
    int weight, zip;
    double weightCharge, areaCharge, postage;
    int count = 0;

    cout << "Enter weight and zip code (Ctrl+Z to stop): ";
    while (cin >> weight >> zip) {

        computePostage(weight, zip, weightCharge, areaCharge, postage);

        cout << "Weight Charge: $" << weightCharge << endl;
        cout << "Area Charge:   $" << areaCharge << endl;
        cout << "Postage:       $" << postage << endl;

        count++;

        cout << "Enter weight and zip code (Ctrl+Z to stop): ";
    }
    
    cout << "Number of entries: " << count << endl;

    return 0;
}

void computePostage(int weight, int zip, double& weightCharge, double& areaCharge, double& postage) {

    double rate;
    if (weight > 100)
        rate = 0.02;
    else if (weight > 50)
        rate = 0.03;
    else
        rate = 0.05;

    weightCharge = weight * rate;

    if (zip == 60171)
        areaCharge = 2.00;
    else if (zip == 60172)
        areaCharge = 2.50;
    else if (zip == 60635)
        areaCharge = 3.00;
    else
        areaCharge = 5.00;

    postage = weightCharge + areaCharge;
}

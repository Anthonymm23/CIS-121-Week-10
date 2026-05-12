#include <iostream>
using namespace std;

void computeTuition(int creditHours, double financialAid,
    double& tuition, double& tuitionOwed);

int main() {
    string lastName;
    int creditHours;
    double financialAid;

    double tuition, tuitionOwed;
    double sumTuitionOwed = 0.0;
    int count = 0;

    cout << "Enter last name, credit hours, and financial aid (Ctrl+Z to stop): ";
    while (cin >> lastName >> creditHours >> financialAid) {

        computeTuition(creditHours, financialAid, tuition, tuitionOwed);

        cout << "Student: " << lastName << endl;
        cout << "Tuition: $" << tuition << endl;
        cout << "Tuition Owed: $" << tuitionOwed << endl;

        sumTuitionOwed += tuitionOwed;
        count++;

        cout << "Enter last name, credit hours, and financial aid (Ctrl+Z to stop): ";
    }

    cout << "Number of students: " << count << endl;

    if (count > 0) {
        cout << "Total Tuition Owed: $" << sumTuitionOwed << endl;
        cout << "Average Amount Owed: $" << (sumTuitionOwed / count) << endl;
    }

    return 0;
}
void computeTuition(int creditHours, double financialAid,
    double& tuition, double& tuitionOwed) {

    tuition = creditHours * 250.0;
    tuitionOwed = tuition - financialAid;
}
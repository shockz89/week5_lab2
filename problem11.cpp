#include <iostream>
using namespace std;

int main() {
    int number;
    int positives = 0, negatives = 0, count = 0;
    int total = 0;

    cout << "Enter integers : ";

    while (true) {
        cin >> number;

        if (number == 0) break;

        if (number > 0)
            positives++;
        else if (number < 0)
            negatives++;

        total += number;
        count++;

    }

    if (count == 0) {
        cout << "No numbers are entered except 0" << endl;
    } else {
        cout << "The number of positives is " << positives << endl;
        cout << "The number of negatives is " << negatives << endl;
        cout << "The total is " << total << endl;
        cout << "The average is " << static_cast<double> (total)/count<< endl;
    }

    return 0;
}
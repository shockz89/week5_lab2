#include <iostream>
using namespace std;
int main() {
    float rent=1000.0;
    float sum=0.0;
    float interest=0.03;
    for (int i = 1; i <= 5; i++) {
        float yearlyrent=rent*12;
        sum+=yearlyrent;
        cout << "Rent for "<<i<<"-year: "<< yearlyrent << endl;
        rent*=(1+interest);

    }
    cout << "The total rent for 5 years: "<<sum << endl;
    return 0;
}
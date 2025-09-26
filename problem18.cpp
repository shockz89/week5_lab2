#include <iostream>
#include <cmath>
#include <string>
using namespace std;
int main() {
    string binary;
    int decimal=0;
    cout<<"Enter a binary number: ";
    cin>>binary;
    int length = binary.length();

    for (int i = 0; i <= length; i++) {
        if(binary[i]=='1') {
            decimal+=pow(2,length-i-1);
        }
    }
    cout<<"The decimal number is: "<<decimal;
    return 0;
}

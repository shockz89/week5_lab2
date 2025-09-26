#include <iostream>
using namespace std;
int main() {
    int n;
    cout<<"Enter a number: ";
    cin>>n;
    for(int i = 2; i <= n; i++) {
        while(n%i==0) {
            n=n/i;
            cout<<"The factor is: "<<i<<endl;
        }
    }
    return 0;
}
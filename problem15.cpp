#include <iostream>
using namespace std;
int main() {
    int n,i;
    float sum=0.0;
    cout<<"Enter the number of terms: ";
    cin>>n;
    for (i=1; i<=n; i++) {
        if (i<n) {
            cout<<"1/"<<i<<" + ";
            sum+=1/(float)i;
        }
        if (i==n) {
            cout<<"1/"<<i;
            sum+=1/(float)i;
        }
    }
    cout<<"\n Sum of all terms is: "<<sum<<endl;
    return 0;
}
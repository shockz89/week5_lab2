#include <iostream>
#include <cmath>
using namespace std;
int main() {
    int n=0;
    int value=1;
    while (value*2<30000) {
        value=value*2;
        n++;
    }
    cout<<"The largest power of 2 less than 30000 is "<< n<<endl;
    return 0;

}
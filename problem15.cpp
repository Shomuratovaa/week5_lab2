#include <iostream>

using namespace std;

int main () {
    int n;
    int i;
    float sum=0;

    cout<<"Enter the number of terms n:"; //get number of terms
    cin>>n;

    for (i=1; i<=n; i++) {

        if (i<n) {
            cout<<"1/"<<i<<" + ";
            sum += (float)  (1/i);
        }
        if (i==n) {
            cout<<"1/"<<i;
            sum += (float)(1/i);
        }
    }
    cout<<"\n Sum is "<< sum << endl;

}
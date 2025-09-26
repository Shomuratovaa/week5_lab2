#include <iostream>

using namespace std;

int main () {
    int num;
    int positiveCount=0, negativeCount=0;
    int sum=0, count=0;
    int total=0;

    cout<<"Enter integers (end with zero):"<<"";
    while (true) {
        cin>>num;
        if (num==0)
            break;

        if (num>0) {
            positiveCount ++;
            sum += num;
            count++;
        }
        else if (num<0) {
            negativeCount++;
            sum += num;
            count++;
        }
    }
    cout<<"The number of positive numbers:"<< positiveCount <<endl;
    cout<<"The number of negative numbers:"<< negativeCount <<endl;
    total=positiveCount+negativeCount+1;
    cout<<"Total:"<< total <<endl;
    if (count ) {
        cout<<"The average is:"<<static_cast<double>(sum)/count<<endl;
    }
    else {
        cout<<"There are no integers to find average"<<endl;
    }
    return 0;
}
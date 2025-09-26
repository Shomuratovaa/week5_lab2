#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    cout << "Miles\tKilometers" << endl;
    for (int i = 1; i <= 10; i++) {
        double kilometers = i * 1.609;
        cout << i << "\t" << fixed << setprecision(3) << kilometers << endl;
    }
    return 0;
}


#include <iostream>
#include<iomanip>
using namespace std;

int main() {

    long long A, B, C, D;


    cin >> A >> B >> C >> D;

if (A < -100000 || A > 100000 ||
    B < -100000 || B > 100000 ||
    C < -100000 || C > 100000 ||
    D < -100000 || D > 100000) {

        cout <<"no";
        return 0;
    }

    cout << "Difference = " << (A * B) - (C * D);
}
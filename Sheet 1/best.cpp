#include <iostream>
#include<iomanip>
using namespace std;

int main() {

    long long A, B, C, D;
    long long min;

    cin >> A >> B >> C >> D;

    if ( A < B && A < C && A < D) {
        min = A;
        cout << "A";
    }
    else if (B < A && B < C && B < D) {
        min = B;
        cout << "B";
    }
    else if (C < A && C < B && C < D) {
        min = C;
        cout << "C";
    }
    else if (D < A && D < B && D < C) {
        min = D;
        cout << "D";
    }
    else if ((A == min && B == min) ||
     (A == min && C == min) ||
      (A == min && D == min) ||
       (B == min && C == min) ||
        (B == min && D == min) ||
         (C == min && D == min)) {

        cout << "Equal";
        
    }
}   
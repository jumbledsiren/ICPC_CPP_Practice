#include <iostream>
#include<iomanip>
using namespace std;

int main() {
    int T;

    cin >> T;

    for (int i = 0; i < T; i++) {
        int N;
        int X = 0; // current num of zeroes
        int max = 0; // max num of zeroes so far

        cin >> N;

        int A[N];

        for (int i = 0; i < N; i++) {
            cin >> A[i];
            if (A[i] == 0) {
                X++;
            }
            else {
                X = 0;
            }
            
             if (X > max) {
            max = X;
             }
        }
            cout << max << "\n";
    }
}   
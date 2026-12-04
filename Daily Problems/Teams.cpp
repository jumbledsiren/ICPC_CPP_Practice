#include <iostream>
#include<iomanip>
using namespace std;

int main() {

    int n;
    cin >> n;

    for (int i = 0; i < n; i++) { //this loop is for letting the user create his arrays

        int A[3];
        int X = 0; //number of 1's inside one array
        int Y = 0; //valid problem counter

        cin >> A[3];

        for (int j = 0; j < 3; j++) { //this loop is for cycling through the digits inside the array

            if (A[j] == 1) {
                X++;
            }
            if (X >= 2) {
                Y++;
            }

        }

        cout << Y;

    }
}   
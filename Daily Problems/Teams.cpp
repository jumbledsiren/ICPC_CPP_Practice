#include <iostream>
#include<iomanip>
using namespace std;

int main() {

    int n;
    int Y = 0; //valid problem counter

    cin >> n;

    for (int i = 0; i < n; i++) { //this loop is for letting the user create his arrays

        int A[3];
        int X = 0; //number of 1's inside one array

        // cin >> A[3]; (incorrect code)
        for (int z = 0; z < 3; z++) { //this loop is for asking the user for the numbers inside his stupid fucking array
            cin >> A[z];
        }

        for (int j = 0; j < 3; j++) { //this loop is for cycling through the digits inside the array

            if (A[j] == 1) {
                X++;
            }

        }
        
        if (X >= 2) {
            Y++;
        }
        
    }

    cout << Y;

}   
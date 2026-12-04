#include <iostream>
#include<iomanip>
using namespace std;

int main() {
    
    int N;
    int X;
    int Y = 0; //Where Y equals amount of even numbers
    int Z = 0; //Where Z equals amount of odd numbers
    int W = 0; //Where W equals amount of positive numbers
    int F = 0; //Where F equals amount of negative numbers

    cin >> N;

    for (int i = 1; i <= N; i++) {
        cin >> X;

        if (X % 2 == 0 || X == 0) {
            Y++;
        }

        if (X % 2 != 0) {
            Z++;
        }

        if (X > 0) {
            W++;
        }

        if (X < 0) {
            F++;
        }
    }

    cout << "Even: " << Y << "\n" << "Odd: " << Z << "\n" << "Positive: " << W << "\n" << "Negative: " << F << "\n"; 
}
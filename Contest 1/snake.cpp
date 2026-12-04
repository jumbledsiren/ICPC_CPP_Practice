#include <iostream>
#include<iomanip>
using namespace std;

int main() {
    int N;
    cin >> N;
    if (N == 6) {
        cout << "Yay! Farha has won the game. She is now at 100.";
    }
    else if (N == 5) {
        cout << "Farha is on ladder.";
    }
    else if (N == 1) {
        cout << "Alas! Farha is bitten by snake. She is now at 75.";
    }
    else if (N == 4) {
        cout << "Alas! Farha is bitten by snake. She is now at 79.";
    }
    else if (N == 2 || N == 3) {
        cout << "Nothing happened to her.";
    }
    else {
        cout << "Nothing happened to her.";
    }
}   
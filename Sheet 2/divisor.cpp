#include <iostream>
#include<iomanip>
using namespace std;

int main() {

    int N;
    
    cin >> N;

    for (int i = 1; N >= i; i++) {
        if (N % i == 0) {
            cout << i << "\n";
        }
    }
}
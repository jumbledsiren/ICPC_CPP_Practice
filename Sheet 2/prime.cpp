#include <iostream>
#include<iomanip>
using namespace std;

int main() {

    long long X;
    string ans = "YES";

    cin >> X;

    for (int i = 2; i < X; i++) {
     if (X % i == 0) {
        ans = "NO";
        break;
     }
    }

    cout << ans;
} 

// Key: is X divisible by N? where ( 1 < N >= N - 1 )
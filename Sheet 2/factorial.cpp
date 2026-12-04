#include <iostream>
#include<iomanip>
using namespace std;

int main() {

    int T;
    int N;
    
    cin >> T;

    for (int i = 1; i <= T; i++) {
        cin >> N;
        long long fac = 1;

        for (int F = 1; F <= N; F++) {
            fac *= F;
        }
        cout << fac << "\n";
    }

}
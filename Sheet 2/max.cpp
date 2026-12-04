#include <iostream>
#include<iomanip>
using namespace std;

int main() {

    int N;
    long long X;
    int long long max = 0;

    cin >> N;
    
    for (int i = 1; i <= N; i++) {
        cin >> X;
        if (X > max) {
            max = X;
        }
    }
   
    cout << max;

}
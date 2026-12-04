#include <iostream>
#include<iomanip>
using namespace std;

int main() {
   
    long long N, M;

    cin >> N >> M;
   if (N < 0 || M < 0 || N > 1000000000000000000 || M > 1000000000000000000) {
        cout << "no";
        return 0;
    }

    cout << N % 10 + M % 10;
    
}
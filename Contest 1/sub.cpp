#include <iostream>
#include<iomanip>
using namespace std;

int main() {
    int N;
    int K;

    cin >> N >> K;

    for (int i=1; i <= K; i++) {
    if (N % 10 != 0) {
        N = N - 1;
    }
    else if (N % 10 == 0) {
        N = N / 10;
    }
}

    cout << N;

}   
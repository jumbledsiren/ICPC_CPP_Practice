#include <iostream>
#include<iomanip>
using namespace std;

int main() {
    int N;
    cin >> N;
    int A[N];
    int sum = 0;

    for (int i = 0; i < N; i++) {
        cin >> A[i];
    }
    for (int i = 0; i < N - 1; i++) {
    sum += A[i] * A[i + 1];
    }
    cout << sum;
}   
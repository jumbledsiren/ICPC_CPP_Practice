#include <iostream>
#include<iomanip>
using namespace std;

int main() {

    int N;
    cin >> N;

    int A[N + 1]; 

    for (int i = 1; i <= N; i++) {
        cin >> A[i];
    }

    int lowest = A[1];
    int pos = 1;

    for (int i = 1; i <= N; i++) {

        if (A[i] < lowest) {
            lowest = A[i];
            pos = i;
        }
    }

    cout << lowest << " " << pos;
}   
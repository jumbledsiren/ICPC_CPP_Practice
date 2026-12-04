#include <iostream>
#include<iomanip>
using namespace std;

int main() {

    int N;
    cin >> N;

    int A[N]; 

    for (int i = 0; i < N; i++) {
        cin >> A[i];
    }

    int min = A[0];
    int max = A[0];
    int minpos = 0;
    int maxpos = 0;

    for (int i = 0; i < N; i++) {

        if (A[i] < min) {
            min = A[i];
            minpos = i;
        }
        if (A[i] > max) {
            max = A[i];
            maxpos = i;
        }
    }

    int temp = A[minpos];
    A[minpos] = A[maxpos];
    A[maxpos] = temp;

    for (int i = 0; i < N; i++) {
        cout << A[i] << " ";
    }
}   
#include <iostream>
#include<iomanip>
using namespace std;

int main() {

    int A, B;
    int sum = 0;

    cin >> A >> B;

    if (A < B) {
        for (int i = A; i <= B; i++) {
        sum += i;
    }

    cout << ( sum + ( ((B - A) + 1) / 2 ) ) / ((B - A) + 1);

    }

    else if (A > B) {
        for (int i = B; i <= A; i++) {
        sum += i;
    }

    cout << ( sum + ( ((A - B) + 1) / 2 ) ) / ((A - B) + 1);

    }

}


// (sum + (((A - B) + 1) / 2) / ((A - B) + 1)
// ( sum + ( ((A - B) + 1) / 2 ) ) / ((A - B) + 1)
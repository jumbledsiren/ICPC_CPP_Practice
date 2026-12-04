#include <iostream>
#include<iomanip>
using namespace std;

int main() 
{

    double R;

    cin >> R;
    if (R < 1 || R > 100) {
        cout <<"no";

        return 0;
    }

    double pi = 3.141592653;

    cout << fixed << setprecision(9) << pi * R * R;
}
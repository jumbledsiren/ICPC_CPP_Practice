#include <iostream>
#include<iomanip>
using namespace std;

int main() {
    
    int N;
    cin >> N;

    cout << N/365 << " years" << "\n" 
    << N % 365 / 30 << " months" << "\n" 
    << N % 365 % 30 << " days";
}
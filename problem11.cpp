#include <iostream>
#include <cmath>
using namespace std;

void displayEven(int n) {
    while (n > 0) {
        int d = n % 10;
        if (d%2 == 0) {
            cout << d << " ";
        }
        n = n / 10;
    }
}

int main() {
    int n;
    cin >> n;
    displayEven(n);
}
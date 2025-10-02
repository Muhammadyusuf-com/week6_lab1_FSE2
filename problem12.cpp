#include <iostream>
#include <cmath>
using namespace std;

int cubeOfDigits(int n) {
    int s = 0;
    while (n > 0) {
        s += pow(n % 10, 3);
        n /= 10;
    }
    return s;
}

void isArmstrong(int n) {
    int cube = cubeOfDigits(n);
    if (cube == n) {
        cout << n << " is an Armstrong number." << endl;
    }
    else {
        cout << n << " is not an Armstrong number." << endl;
    }
}

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    isArmstrong(n);
}
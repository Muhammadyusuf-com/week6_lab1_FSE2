#include <iostream>
#include <cmath>
using namespace std;

int factorial() {
    return 1;
}
int factorial(int a) {
    int f = 1;
    for(int i = 1; i <= a; i++) {
        f *= i;
    }
    return f;
}

int main() {
    int n;
    cin>>n;
    cout << factorial(n) << endl;
}
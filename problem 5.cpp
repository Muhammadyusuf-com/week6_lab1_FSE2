#include <iostream>
#include <cmath>
using namespace std;

void swap_without_third_variable(int &a, int &b) {
    a = a + b;
    b = a - b;
    a = a - b;
}

int main() {
    int a,b;
    cin>>a>>b;
    swap_without_third_variable(a,b);
    cout << a << " " << b << endl;
}
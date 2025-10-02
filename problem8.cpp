#include <iostream>
#include <cmath>
using namespace std;

void minimum(int a, int b, int c) {
    if (a<b && a<c) {
        cout << "Minimum number is " << a << endl;
    }
    else if (b<a && b<c) {
        cout << "Minimum number is " << b << endl;
    }
    else {
        cout << "Minimum number is " << c << endl;
    }
}

void maximum(int a, int b, int c) {
    if (a>b && a>c) {
        cout << "Maximum number is " << a << endl;
    }
    else if (b>a && b>c) {
        cout << "Maximum number is " << b << endl;
    }
    else {
        cout << "Maximum number is " << c << endl;
    }
}

int main() {
    int a,b,c;
    cin>>a>>b>>c;
    maximum(a,b,c);
    minimum(a,b,c);
}
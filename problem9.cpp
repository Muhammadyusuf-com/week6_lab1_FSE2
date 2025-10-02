#include <iostream>
#include <cmath>
using namespace std;

void sum(float a, float b) {
    cout << "Sum is "<< a + b << endl;
}
void product(float a, float b) {
    cout << "Product is "<<a * b << endl;
}
void division(float a, float b) {
    cout << "The division is " <<  a / b << endl;
}
void subtract(float a, float b) {
    cout << "The subtraction is "<< a - b << endl;
}

int main() {
    float a,b;
    cin >> a >> b;
    sum(a,b);
    product(a,b);
    division(a,b);
    subtract(a,b);
    return 0;
}
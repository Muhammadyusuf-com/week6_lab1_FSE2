#include <iostream>
#include <cmath>
using namespace std;
void fun(float radius) {
    cout << "Circumference is " << (3.142 * 2 * radius) <<endl;
    cout << "Area is " << (3.142 * radius * radius) <<endl;
}

int main() {
    float radius;
    cout << "Enter the radius of the circle: ";
    cin >> radius;
    fun(radius);
}
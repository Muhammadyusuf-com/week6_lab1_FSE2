#include <iostream>
#include <cmath>
using namespace std;

int rectangle(int a, int b) {
    return a * b;
}
int rectangle(int a, int b, bool isPerimeter) {
    if (isPerimeter) {
        return 2*(a + b);
    }
    else {
        return a * b;
    }
}

int main() {
    int a,b;
    cin>>a>>b;
    cout<<rectangle(a,b,true)<<endl;
}
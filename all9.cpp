#include <iostream>
using namespace std;

void swapNum(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int x = 10, y = 20;

    int *a = &x;
    int *b = &y;

    cout<< "Value of x: " << *a <<endl;
    cout<< "Value of y: " << *b <<endl;

    cout << "Address of x: " << a << endl;
    cout << "Address of y: " << b << endl;

    swapNum(a, b);

    cout << "After Swapping:\n";
    cout << "x = " << x << endl;
    cout << "y = " << y << endl;

    return 0;
}
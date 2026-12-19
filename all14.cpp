#include <iostream>
using namespace std;

class Number2;

class Number1 {
private:
    int a = 10;

public:
    friend void sum(Number1, Number2);
};

class Number2 {
private:
    int b = 20;

public:
    friend void sum(Number1, Number2);
};

void sum(Number1 n1, Number2 n2) {
    cout << "Sum = " << n1.a + n2.b;
}

int main() {
    Number1 n1;
    Number2 n2;

    sum(n1, n2);

    return 0;
}
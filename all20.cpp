#include<iostream>
using namespace std;
class complex{
    public:
    int real;
    int imag;
    complex(int a ,int b){
        real= a;
        imag = b;
    }
   complex operator+(complex c) {
        return complex(real + c.real, imag + c.imag);
    }
    void display(){
        cout<<"VALUE "<<real<<"+ "<<imag<<"i"<<endl;
    }
};
int main(){
    complex c1(2,4),c2(9,4);
    complex c3= c1+c2;
    c3.display();
    return 0;
}
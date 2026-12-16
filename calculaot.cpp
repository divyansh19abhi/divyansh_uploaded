#include<iostream>
using namespace std;
template <class t>
class calculator{
    public:
    t a,b;
    calculator(t x, t y ){
    a=x;
    b=y;
    }
    void add(){
        cout<<"addition = "<<a+b<<endl;
    }
    void sub(){
        cout<<"subtraction = "<<a-b<<endl;
    }
};
int main(){
    calculator<int>c(10,40);
    c.add();
    c.sub();
    return 0;
}
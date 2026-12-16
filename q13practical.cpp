#include<iostream>
using namespace std;
template<class t>
t maxy(t a, t b){
    if(a>b){
    cout<<"A is largest"<<endl;
    return a;
    }
    else{
    cout<<"no valid input";
    return b;
    }
}
template<class t>    
class calculator{
    public:
    t a, b;
    calculator(t x, t y){
        a = x;
        b= y;
    }
    void calculate(){
        cout<<"addition = "<<a+b<<endl;
        cout<<"substraction = "<<a-b<<endl;
        cout<<"multiplication = "<<a*b<<endl;
        if(b!=0)
        cout<<"division = "<<a/b<<endl;
        else
        cout<<"no answer";
    }    
};
int main(){
    maxy(41,12);
    calculator<int>o(24,2);
    o.calculate();
    return 0; 
}
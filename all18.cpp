#include<iostream>
using namespace std;
class shape{
    public:
    virtual void area(){
        cout<<"AREA equal nothing ";
    }
};
class circle : public shape{
    public:
    float a=4;
    float k=3.14;
    void area()override{
        cout<<"AREA OF A CIRCLE = "<<a*a*k<<endl;
    }
};
class rectangle : public shape{
    public:
    int l =5;
    int b= 10;
    void area()override{
        cout<<"area of rectangle "<<l*b<<endl;
    }
};
int main(){
    shape *ptr;
    circle c;
    rectangle r;
    ptr = &c;
    ptr->area();
    ptr = &r;
    ptr->area();
    return 0;
}
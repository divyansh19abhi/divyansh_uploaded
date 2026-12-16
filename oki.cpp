#include<iostream>
using namespace std;
class shape{
    public:
    virtual void area(){
        cout<<"area";
    }    
};
class square :public shape{
    public :
    void area() override{
    cout<<"area square = "<<endl;
    }
};
class rectangle:public shape{
    public:
    void area() override{
    cout<<"area of rect "<<endl;
    }
};
int main(){
    shape *ptr;
    square k;
    rectangle r;
    ptr = &k;
    ptr->area();
    ptr = &r;
    ptr->area();
    return 0;

}
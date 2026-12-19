#include<iostream>
using namespace std;
class animal{
    public:
    virtual void sound(){
        cout<<"huhu"<<endl;
    }
};
class dog :public animal{
    public:
    void sound(){
        cout<<"bark"<<endl;
    }
};
class cat : public animal{
    public:
    void sound(){
        cout<<"meow "<<endl;
    }
};
class cow : public animal{
    public:
    void sound(){
        cout<<"jai yadav "<<endl;
    }
};
int main(){
    animal *k;
    dog d;
    cat c;
    cow y;
    k = &d;
    k->sound();
    k = &c;
    k->sound();
    k = &y;
    k->sound();
    return 0;
}
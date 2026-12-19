#include<iostream>
using namespace std;
class employee{
    public:
    virtual void calculatesalary(){
        cout<<"salary"<<endl;
    }
};
class manager : public employee{
    public:
    void calculatesalary()override{
        cout<<"manager salary is 5 lakh "<<endl;
    }
};class developer : public employee{
    public:
    void calculatesalary()override{
        cout<<"dev salary is 345 lakh "<<endl;
    }
};
int main(){
    employee *e;
    manager m;
    developer d;
    e = &m;
    e->calculatesalary();
    e= &d;
    e->calculatesalary();
    return 0;
}
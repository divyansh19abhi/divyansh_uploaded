#include<iostream>
using namespace std;
class result;
class student{
    private:
    int marks = 50;
    public:
    friend void total(student,result);
};
class result{
    private:
    int marks= 50;
    public:
    friend void total(student,result);
    friend class display;
};
void total(student s, result r){
    cout<<"total marks = "<<s.marks+r.marks<<endl;
};
class display{
    public:
    void show(result r){
        cout<<"result"<<r.marks<<endl;
    };
};
int main(){
    student s;
    result r;
    total(s,r);
    display d;
    d.show(r);
    return 0;
}
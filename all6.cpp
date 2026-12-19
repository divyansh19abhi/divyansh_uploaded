#include<iostream>
using namespace std;
class result;
class student{
    int marks = 88;
    string name = "vibhor";
    int roll = 81;
    friend void total(student,result); 
    friend class result;
};
class result{
    int marks = 99;
    string name = "divyansh ";
    int roll = 78;
    friend void total(student ,result);
};
void total(student s ,result r){
    cout<<"name ="<<s.name<<endl;
    cout<<"roll no = "<<s.roll<<endl;
    cout<<"marks = "<<s.marks<<endl;
    cout<<"name ="<<r.name<<endl;
    cout<<"roll no = "<<r.roll<<endl;
    cout<<"marks = "<<r.marks<<endl;
    cout<<"total marks = "<<s.marks+r.marks<<endl;  
}
int main(){
    student s;
    result r;
    total(s,r);
    return 0;
}
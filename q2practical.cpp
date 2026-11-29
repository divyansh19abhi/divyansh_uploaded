#include<iostream>
using namespace std;
class student{
    public:
    int id ;
    string name;
    float marks;
    void display(){
        cout<<"Student id "<<id<<endl;
        cout<<"Student name "<<name<<endl;
        cout<<"student marks "<<marks<<endl;
    }
};
int main(){
    student s1, s2 ,s3;
    s1.id = 13;
    s1.name = "vibhor";
    s1.marks = 90;
    s2.id = 14;
    s2.name = "divyansh";
    s2.marks = 98;
    s3.id = 15;
    s3.name = "vikas";
    s3.marks = 98;
    s1.display();
    s2.display();
    s3.display();
    return 0;
}
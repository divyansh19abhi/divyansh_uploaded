#include<iostream>
using namespace std;
class employee{
    int id;
    string name;
    float salary;
    public:
    employee(){
        id = 101;
        name = "vibhor ";
        salary = 50.00; 
    }
    public:
    employee(int i ,string n , float r){
        id =i;
        name = n;
        salary = r;
    }
    public:
    employee(int l , string s){
        id = l;
        name = s;
        salary =9847;
    }
    void display(){
        cout<<"ID = "<<id<<endl;
        cout<<"NAME = "<<name<<endl;
        cout<<"SALARY = "<<salary<<endl;
        cout<<"suck";
    }
};
int main(){
    employee e1;
    employee e2(102,"vikas",19.00);
    employee e3(103,"vibhor");
    e1.display();
    e2.display();
    e3.display();
    return 0;

}
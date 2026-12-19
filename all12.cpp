#include<iostream>
using namespace std;
class student{
    public :
    int marks = 0;
    string name = "unko";
    student(){   //default constructor
        cout<<"default constructor is called "<<marks<<name<<endl;
    }
};
int main(){
    student s;
    return 0;
}
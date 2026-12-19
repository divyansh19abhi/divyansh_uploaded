#include<iostream>
using namespace std;
class student{
    private :
    int marks = 10 ;
    friend void topper(student s);
};
void topper(student s){
        cout<<"marks me 10 add "<<s.marks+10<<endl; 
    }
int main(){
    student s;
    topper(s);
    return 0;
}
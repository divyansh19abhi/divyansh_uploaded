#include<iostream>
using namespace std;
void swapnum(int *a,int *b){
    int temp = *a;
    *a=*b;
    *b=temp;
}
int  main(){
    int x=10, y=20;
    int *p= &x;
    int *q =&y;
    cout<<"value of x "<<*p<<endl;
    cout<<"value of y "<<*q<<endl;
    cout<<"address of x "<<p<<endl;
    cout<<"address of y"<<q<<endl;
    swapnum(p,q);
    cout<<"after swapping \n";
    cout<<"value of x"<<x<<endl;
    cout<<"value of y"<<y<<endl;
    return 0;

}
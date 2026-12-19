#include<iostream>
using namespace std;
void badlna(int *a ,int *b){
    int temp = *a;
    *b = *a;
    *b = temp;
}
int main(){
    int x= 10, y=12;
    int *a = &x;
    int *b = &y;
    cout<<"value of x ="<<*a<<endl;
    cout<<"value of y ="<<*b<<endl;
    cout<<"address of x ="<<a<<endl;
    cout<<"address of y = "<<b<<endl;
    badlna(a,b);
    cout<<"after swap x = "<<x<<endl;
    cout<<"after swap y= "<<y<<endl;
    return 0;
}
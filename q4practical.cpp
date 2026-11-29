#include<iostream>
using namespace std;
int factorial(int n){
    if(n==0)
    return 1;
    return n*factorial(n-1);
}
int main(){
    int n;
    cout<<"enter a number";
    cin>>n;
    if(n<0)
    cout<<"invalid number";
    else
    cout<<"factorial"<<factorial(n);
    return 0;
}
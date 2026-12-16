#include<iostream>
using namespace std;
int factorial(int n){
    if (n==0)
    return 1;
    return n*factorial(n-1);
}
int main(){
    int n;
    cout<<"enter a number "<<endl;
    cin>>n;
    if(n<0)
    cout<<"invalid input"<<endl;
    else
    cout<<"factorial"<<factorial(n);
    return 0;
}
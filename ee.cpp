#include<iostream>
using namespace std;
int main(){
    int a;
    cout<<"enter a number ";
    cin>>a;
    for( int i=1; i<=a; i++){
        if(i%2==0){
            cout<<"even numbers are "<<i<<endl;
        }
    }
    cout<<"n/odd numbers: /n ";
    for(int i =1;i<=a;i++){
        if(i%2!=0){
            cout<<"oddnumber"<<i<<endl;
        }
    }
    return 0;
}
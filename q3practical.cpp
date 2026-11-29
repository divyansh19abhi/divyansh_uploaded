#include<iostream>
using namespace std;
int main(){
    int n ,sum=0;
    cout<<"Enter a number for the table";
    cin>>n;
    cout<<"\nFor loop: \n";
    for(int i=1;i<=10;i++)
        cout<<n<<"x"<<i<<"="<<n*i<<endl;
    cout<<"\n While loop: \n";
    int i=1;
    while(i<=10){
        cout<<n<<"x"<<i<<"="<<n*i<<endl;
        i++;
    }
    cout<<"\nDo while : \n";
    i=1;
    do{
        cout<<n<<"x"<<i<<"="<<n*i<<endl;
        i++;
    }
    while(i<=10);
    for(i=1;i<=n;i++)
    sum += i;
    cout<<"\nsum = "<<sum;
    return 0;   
}
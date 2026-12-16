#include<iostream>
using namespace std;
int main(){
    float a, b;
    cout<<"enter two numbers ";
    cin>>a>>b;
    try{
        if(b==0)
        {
            throw b; 
        }
        cout<<"result = "<<a/b;
    }
    catch(int){
        cout<<"error "<<endl;
    }
    return 0;
}
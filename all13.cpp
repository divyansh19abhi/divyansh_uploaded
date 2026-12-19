#include<iostream>
using namespace std;
void maximum(int a , int b){
    if (a>b){
        cout<<"a is greater "<<endl;
    }
    else{
        cout<<"b is largest"<<endl;

    }    
};
void maximum(int c, int v, int k){
    if(c>v && c>k){
        cout<<"c is max"<<endl;
    }
    else if(v>c && v>k){
        cout<<"v is largest "<<endl;
    }
    else{
        cout<<"k is largest"<<endl;
    }
};
int main(){
    maximum(13,4);
    maximum(45,56,34);
    return 0;
}
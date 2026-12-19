#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int>vec(5);
    cout<<"enter 5 numbers ";
    for (int i=0;i<5;i++)
    cin>>vec[i];
    cout<<"vectors elemnt";
    for(int x:vec)
    cout<<x<<endl;
    return 0;
}
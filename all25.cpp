#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int>v={1,3,5};
    v.push_back(12);
    v.push_back(13);
    v.push_back(14);
    cout<<"\nPOP successful \n";
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    v.pop_back();
    cout<<"\n after poping \n";
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    
}
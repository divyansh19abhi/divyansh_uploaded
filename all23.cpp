#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    vector<int>v={1,3,43,53,24};
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    cout<<"\nSMALLEST ELEMENT = \n"<<*min_element(v.begin(),v.end());
    cout<<"\nLARGEST ELEMENT = \n"<<*max_element(v.begin(),v.end());
}
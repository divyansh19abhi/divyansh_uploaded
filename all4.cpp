#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int>v ={1,2,3,45,43};
    v.push_back(12);
    v.push_back(90);
    v.pop_back();
    for(int i= 0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    return 0;
}
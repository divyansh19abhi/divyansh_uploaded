#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    vector<int>v={13,23,215,1,453,3,4,2};
    cout<<"\nBEFORE SORTING\n ";
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    sort(v.begin(),v.end());
        cout<<"\nAFTER SORTING \n";
        for(int i=0;i<v.size();i++){
            cout<<v[i]<<" ";
        }
}
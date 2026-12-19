#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    vector<int>v = {10,3,42,464,23};
    cout<<"largest = "<< *max_element(v.begin(),v.end())<<endl;
    cout<<"smallest = "<< *min_element(v.begin(),v.end())<<endl;
    return 0;
    }
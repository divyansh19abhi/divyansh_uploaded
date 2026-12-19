#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    vector<int>v={1,2,3,4,5};
    cout<<"enter number to search ";
    int pos=-1,key;
    cin>>key;
    for(int i=0;i<v.size();i++){
        if(v[i]==key){
            pos=i;
            break;
        }
    }
if( pos!= -1)
cout<<"found in position "<<pos+1;
else
cout<<"not found";
return 0;        
}
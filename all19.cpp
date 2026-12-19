#include<iostream>
using namespace std;
class dist{
    int dis;
    public:
    dist(int d){
        dis = d; 
    }
    dist operator-(dist d){
        return dist(dis - d.dis);
    }
    void display(){
        cout<<"displacement ="<<dis<<endl;
    }
};
int main(){
    dist d1(12),d2(10);
    dist d3 = d1- d2;
    d3.display();
    return 0;
}
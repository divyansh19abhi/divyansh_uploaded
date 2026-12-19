#include<iostream>
using namespace std;
class de{
    private:
    float travel;
    public:
    de(){
        float travel =100 ;
    }
    de(int k){
        travel = k; 
    }
    de(const de &d2){
        travel = d2.travel;
    }
    void show(){
    cout<<"travel ="<<travel<<endl;
    }
};
int main(){
    de d1;
    de d2(15); 
    de d3(d2);
    d1.show();
    d2.show();
    d3.show();
    return 0;
}
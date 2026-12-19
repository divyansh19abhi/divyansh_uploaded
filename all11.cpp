#include<iostream>
using namespace std;
class rectangle{
    private :
    int len;
    int bre;
    public:
    rectangle(int a , int b){
        len = a;
        bre = b;
    }
    void show(){
            cout<<"area of rectangle = "<<len*bre<<endl;
        }
};
int main(){
    rectangle r(12,13);
    r.show();
    return 0;
} 
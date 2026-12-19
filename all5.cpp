#include<iostream>
using namespace std;
class number{
    int n;
    public:
    number(int x){
        n = x;
    }
    void operator++(){
        ++n;
    }
    void operator--(){
        --n;
    }
    void display(){
        cout<<"value= "<<n<<endl; 
    }
};
int main(){
    number n(10);
    n.display();
    ++n;
    n.display();
    --n;
    n.display();
    return 0;
}
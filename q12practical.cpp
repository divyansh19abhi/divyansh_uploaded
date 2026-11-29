#include<iostream>
using namespace std;
class number{
    public:
    int x;
    number (int n){
        x = n; 
    }
    void operator++(){
        x++;
    }
    void operator--(){
        x--;
    }
    void display(){
        cout<<"value "<<x<<endl;
    }
};
int main(){
    number n(10);
    cout<<"original value =\n";
    n.display();
    ++n;
    cout<<"after increment = \n";
    n.display();
    --n;
    cout<<"after decrement = \n";
    n.display();
    return 0;

}
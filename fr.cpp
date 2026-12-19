#include<iostream>
using namespace std;
class book{
    public:
    int bookid;
    string title;
    float price;
    void input(){
    cout<< "enter book details of three";
    cin>>bookid>>title>>price;
    }
    void display(){
        cout<<"BOOK ID "<<bookid<<endl;
        cout<<"TITLE "<<title<<endl;
        cout<<" PRICE "<<price<<endl;
    }
};
int main(){
    book b;
    b.input();
    b.display();
    return 0;
}
/*#include<iostream>
using namespace std;
int main(){
    int roll = 18;
    string name =" priyanshi ";
    string branch =" sot";
    cout<<" ROll no "<<roll<<endl;
    cout<<"NAme "<<name<<endl;
    cout<<"Branch "<<branch<<endl;
    return 0;
}
*/
/*
#include<iostream>
using namespace std;
int main(){
    int a=10 ,b= 20;
    cout<<"ADDition "<<a+b<<endl;
    cout<<"SUB "<<a-b<<endl;
    cout<<"multiply"<<a*b<<endl;
    cout<<"divide "<<a/b<<endl;
    return 0; 
}*/
/*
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
    */
   /*
#include<iostream>
using namespace std;
int main(){
    int a;
    cout<<"enter a number ";
    cin>>a;
    for( int i=1; i<=a; i++){
        if(i%2==0){
            cout<<"even numbers are "<<i<<endl;
        }
    }
    cout<<"n/odd numbers: /n ";
    for(int i =1;i<=a;i++){
        if(i%2!=0){
            cout<<"oddnumber"<<i<<endl;
        }
    }
    return 0;
}   */
/*
#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int>vec(5);
    cout<<"enter 5 numbers ";
    for (int i=0;i<5;i++)
    cin>>vec[i];
    cout<<"vectors elemnt";
    for(int x:vec)
    cout<<x<<endl;
    return 0;
}*/
/*
#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int>v;
    v.push_back(10);
    v.push_back(20);
    v.push_back(30);
    cout<<"after inserting ";
    for(int x:v)
    cout<<x<<endl;
    v.pop_back();
    cout<<"after deleting ";
    for(int x:v)
    cout<<x<<endl;
    return 0 ;
}*/
/*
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
*/
#include <iostream>
using namespace std;

template <class T>
void swapValue(T &a, T &b) {
    T temp = a;
    a = b;
    b = temp;
}

int main() {
    int a = 10, b = 5.5;

    swapValue(a, b);

    cout << "A = " << a << endl;
    cout << "B = " << b;

    return 0;
}

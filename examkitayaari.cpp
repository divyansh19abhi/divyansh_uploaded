/*
#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int>v={1,2,3,4,5};
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
}
*/
/*
#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int>v={1,3,5};
    v.push_back(12);
    v.push_back(13);
    v.push_back(14);
    cout<<"\nPOP successful \n";
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    v.pop_back();
    cout<<"\n after poping \n";
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    
}
    */
   /*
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
*/
/*
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    vector<int>v={1,3,43,53,24};
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    cout<<"\nSMALLEST ELEMENT = \n"<<*min_element(v.begin(),v.end());
    cout<<"\nLARGEST ELEMENT = \n"<<*max_element(v.begin(),v.end());
}*//*
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    vector<int>v={1,2,3,4,5};
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    cout<<binary_search(v.begin(),v.end(),3);

}*/
/*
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
}*/
/*
#include<iostream>
using namespace std;
class complex{
    public:
    int real;
    int imag;
    complex(int a ,int b){
        real= a;
        imag = b;
    }
   complex operator+(complex c) {
        return complex(real + c.real, imag + c.imag);
    }
    void display(){
        cout<<"VALUE "<<real<<"+ "<<imag<<"i"<<endl;
    }
};
int main(){
    complex c1(2,4),c2(9,4);
    complex c3= c1+c2;
    c3.display();
    return 0;
}
    */
   /*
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
}   */
/*
#include<iostream>
using namespace std;
class shape{
    public:
    virtual void area(){
        cout<<"AREA equal nothing ";
    }
};
class circle : public shape{
    public:
    float a=4;
    float k=3.14;
    void area()override{
        cout<<"AREA OF A CIRCLE = "<<a*a*k<<endl;
    }
};
class rectangle : public shape{
    public:
    int l =5;
    int b= 10;
    void area()override{
        cout<<"area of rectangle "<<l*b<<endl;
    }
};
int main(){
    shape *ptr;
    circle c;
    rectangle r;
    ptr = &c;
    ptr->area();
    ptr = &r;
    ptr->area();
    return 0;
} */
/*
#include<iostream>
using namespace std;
class animal{
    public:
    virtual void sound(){
        cout<<"huhu"<<endl;
    }
};
class dog :public animal{
    public:
    void sound(){
        cout<<"bark"<<endl;
    }
};
class cat : public animal{
    public:
    void sound(){
        cout<<"meow "<<endl;
    }
};
class cow : public animal{
    public:
    void sound(){
        cout<<"jai yadav "<<endl;
    }
};
int main(){
    animal *k;
    dog d;
    cat c;
    cow y;
    k = &d;
    k->sound();
    k = &c;
    k->sound();
    k = &y;
    k->sound();
    return 0;
}*/
/*
#include<iostream>
using namespace std;
class employee{
    public:
    virtual void calculatesalary(){
        cout<<"salary"<<endl;
    }
};
class manager : public employee{
    public:
    void calculatesalary()override{
        cout<<"manager salary is 5 lakh "<<endl;
    }
};class developer : public employee{
    public:
    void calculatesalary()override{
        cout<<"dev salary is 345 lakh "<<endl;
    }
};
int main(){
    employee *e;
    manager m;
    developer d;
    e = &m;
    e->calculatesalary();
    e= &d;
    e->calculatesalary();
    return 0;
}  
 */
/*
#include<iostream>
using namespace std;
class student{
    private :
    int marks = 10 ;
    friend void topper(student s);
};
void topper(student s){
        cout<<"marks me 10 add "<<s.marks+10<<endl; 
    }
int main(){
    student s;
    topper(s);
    return 0;
}*/
/*
#include <iostream>
using namespace std;

class Number2;

class Number1 {
private:
    int a = 10;

public:
    friend void sum(Number1, Number2);
};

class Number2 {
private:
    int b = 20;

public:
    friend void sum(Number1, Number2);
};

void sum(Number1 n1, Number2 n2) {
    cout << "Sum = " << n1.a + n2.b;
}

int main() {
    Number1 n1;
    Number2 n2;

    sum(n1, n2);

    return 0;
}
*/
/*
#include<iostream>
using namespace std;
void maximum(int a , int b){
    if (a>b){
        cout<<"a is greater "<<endl;
    }
    else{
        cout<<"b is largest"<<endl;

    }    
};
void maximum(int c, int v, int k){
    if(c>v && c>k){
        cout<<"c is max"<<endl;
    }
    else if(v>c && v>k){
        cout<<"v is largest "<<endl;
    }
    else{
        cout<<"k is largest"<<endl;
    }
};
int main(){
    maximum(13,4);
    maximum(45,56,34);
    return 0;
}*/
/*
#include<iostream>
using namespace std;
class student{
    public :
    int marks = 0;
    string name = "unko";
    student(){   //default constructor
        cout<<"default constructor is called "<<marks<<name<<endl;
    }
};
int main(){
    student s;
    return 0;
}
    */
   /*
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
}   */
/*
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
}*/
/*
#include <iostream>
using namespace std;

void swapNum(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int x = 10, y = 20;

    int *a = &x;
    int *b = &y;

    cout<< "Value of x: " << *a <<endl;
    cout<< "Value of y: " << *b <<endl;

    cout << "Address of x: " << a << endl;
    cout << "Address of y: " << b << endl;

    swapNum(a, b);

    cout << "After Swapping:\n";
    cout << "x = " << x << endl;
    cout << "y = " << y << endl;

    return 0;
}*/
/*
#include<iostream>
using namespace std;
void badlna(int *a ,int *b){
    int temp = *a;
    *b = *a;
    *b = temp;
}
int main(){
    int x= 10, y=12;
    int *a = &x;
    int *b = &y;
    cout<<"value of x ="<<*a<<endl;
    cout<<"value of y ="<<*b<<endl;
    cout<<"address of x ="<<a<<endl;
    cout<<"address of y = "<<b<<endl;
    badlna(a,b);
    cout<<"after swap x = "<<x<<endl;
    cout<<"after swap y= "<<y<<endl;
    return 0;
}
    */
   /*
#include<iostream>
using namespace std;
class employee{
    int id;
    string name;
    float salary;
    public:
    employee(){
        id = 101;
        name = "vibhor ";
        salary = 50.00; 
    }
    public:
    employee(int i ,string n , float r){
        id =i;
        name = n;
        salary = r;
    }
    public:
    employee(int l , string s){
        id = l;
        name = s;
        salary =9847;
    }
    void display(){
        cout<<"ID = "<<id<<endl;
        cout<<"NAME = "<<name<<endl;
        cout<<"SALARY = "<<salary<<endl;
        cout<<"suck";
    }
};
int main(){
    employee e1;
    employee e2(102,"vikas",19.00);
    employee e3(103,"vibhor");
    e1.display();
    e2.display();
    e3.display();
    return 0;

}
*/
/*
#include<iostream>
using namespace std;
class result;
class student{
    int marks = 88;
    string name = "vibhor";
    int roll = 81;
    friend void total(student,result); 
    friend class result;
};
class result{
    int marks = 99;
    string name = "divyansh ";
    int roll = 78;
    friend void total(student ,result);
};
void total(student s ,result r){
    cout<<"name ="<<s.name<<endl;
    cout<<"roll no = "<<s.roll<<endl;
    cout<<"marks = "<<s.marks<<endl;
    cout<<"name ="<<r.name<<endl;
    cout<<"roll no = "<<r.roll<<endl;
    cout<<"marks = "<<r.marks<<endl;
    cout<<"total marks = "<<s.marks+r.marks<<endl;  
}
int main(){
    student s;
    result r;
    total(s,r);
    return 0;
}*/
/*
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
}*/
/*
#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int>v ={1,2,3,45,43};
    v.push_back(12);
    v.push_back(90);
    v.pop_back();
    for(int i= 0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    return 0;
}
*/
/*
#include<iostream>
#include<fstream>
using namespace std;
int main(){
    ofstream file;
    file.open("vibhor.txt");
    file<<"i m great";
    file.close();
}*/
/*
#include<iostream>
#include<fstream>
using namespace std;
int main(){
    ifstream file;
    string line;
    file.open("vibhor.txt");
    while(getline(file,line)){
        cout<<line;
    }
    file.close();
}
*/
#include<iostream>
#include<fstream>
using namespace std;
int main(){
    ofstream file;
    string line;
    file.open("vibhor.txt",ios::app);
    cout<<endl;
    file<<"divyansh is greatest";
    file.close();
    return 0;
}
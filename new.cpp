/*
#include<iostream>
using namespace std;
class student{
    private :
    int roll;
    string name;
    float marks;
    public:
    void setter(int r, string n ,float m){
        roll =r ;
        name = n;
        marks =m ;
    }
    void getter(){
        cout<<"Roll no "<<roll<<endl;
        cout<<"NAME "<<name<<endl;
        cout<<"marks "<<marks<<endl;
    }
};
int main(){
    student s;
    s.setter(10,"amirt",111);
    s.getter();
    return 0;
}*/
/*
#include<iostream>
using namespace std;
class student{
    public:
    int roll;
    string name;
    student(){
        roll = 0;
        name = "unknown";
    }
    void display(){
        cout<<"roll no "<<roll<<endl;
        cout<<"name "<<name<<endl;
    }
};
int  main(){
    student s1;
    s1.display();
    return 0;

}*/
/*
#include<iostream>
using namespace std;
class dis{
    public:
    int road;
    dis(int r){ // default
        road =r;
    }
    dis( dis &a){ //copy
        road = a.road;
    }
    void display(){
        cout<<"travel ="<<road<<endl;
    }
};
int main(){
    dis d();
    dis d1(10);
    d1.display();
    dis d2(d1);
    d2.display();
    return 0;
}*/
/*
#include<iostream>
using namespace std;
class bank{
    public:
    int accno;
    bank(){ //default constructor
        accno =100;
        cout<<"ACCOUNT NO "<<accno<<endl;
    }
    bank(int r){ // paramterized constructor
        accno = r;
    }
    bank(bank &a){ // copy constructor
        accno = a.accno;
    }    
    void display(){
        cout<<"ACCOUNT NO "<<accno<<endl;
    }
};
int main(){
    bank b1;
    bank b2(700);
    bank b3(b2);
    b2.display();
    b3.display();
    return 0;
}*/
/*
#include<iostream>
using namespace std;
class vehicle{
    public:
    vehicle(){
        cout<<"this is a vehicle  "<<endl;
    }
};
class car: public vehicle{
    public:
    car(){
        cout<<"fortuner kaali "<<endl;
    }
};
class bike:public vehicle{
    public:
    bike(){
        cout<<"bike is faster ";
    }
};
int main(){
    car c1;
    bike b1;
    return 0;
}*/
/*
#include<iostream>
using namespace std;
class shape{
    public:
    virtual void area(){
        cout<<"area 45 "<<endl;
    }
};
class rectangle:public shape{
    public:
    void area()override{
        cout<<"area = lenght into breadth"<<endl;
    }
};
class circle:public shape{
    public:
    void area()override{
        cout<<"area = radius into radius into pie"<<endl;
    }
};
int main(){
    shape *ptr;
    rectangle r;
    circle c;
    ptr= &r;
    ptr->area();
    ptr= &c;
    ptr->area();
    return 0;
}*/
/*
#include<iostream>
#include<fstream>
using namespace std;
int main(){
    ofstream fout;
    fout.open("thapa.txt");
    fout<<"thapa momos";
    fout.close();
}*/
/*
#include<iostream>
#include<fstream>
using namespace std;
int main(){
    ifstream fread;
    fread.open("thapa.txt");
    char c;
    c=fread.get();
    while(!fread.eof()){
        cout<<c;
        c=fread.get();
    }
    fread.close();
}

#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    ofstream file("thapa.txt", ios::app);

    file << "\nLearning OOP in C++";

    file.close();

    cout << "Data appended successfully";

    return 0;
}*/
/*
#include<iostream>
#include<fstream>
using namespace std;
int main(){
    ifstream fread;
    fread.open("thapa.txt");
    char c;
    c=fread.get();
    while(!fread.eof()){
        cout<<c;
        c=fread.get();
    }
    fread.close();
}
*/
/*
#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int>v = {1,2,3,4,5};
    for(int i=0;i<v.size();i++){
        cout<<v[i];
    }

}*/
/*
#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int>v = {1,2,3,4,5};
    for(int i=0;i<v.size();i++){
        cout<<v[i];
    }
    v.push_back(19);
    cout<<"\nafter pushback\n ";
     for(int i=0;i<v.size();i++){
        cout<<v[i];
    }
    v.pop_back();
    cout<<"\npop back finish \n";
     for(int i=0;i<v.size();i++){
        cout<<v[i];
    }

}
    */
   /*
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    vector<int>v = {144 ,221 ,332 ,44 ,5345 };
    for(int i=0;i<v.size();i++){
        cout<<v[i];
    }
    cout<<"Largest element = "<<*max_element(v.begin(),v.end())<<endl;
    cout<<"smallest element = "<<*min_element(v.begin(),v.end())<<endl;
}
*/
/*
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    vector<int>v = {23,34,5,3,34,135};
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    sort(v.begin(),v.end());
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    return 0;
}        
*/
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    vector<int>v = {1,2,3,4,5};
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    cout<<binary_search(v.begin(),v.end(),3)<<endl;
}        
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
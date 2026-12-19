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
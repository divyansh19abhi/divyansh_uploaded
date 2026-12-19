#include<iostream>
#include<fstream>
using namespace std;
int main(){
    ofstream file;
    file.open("vibhor.txt");
    file<<"i m great";
    file.close();
}
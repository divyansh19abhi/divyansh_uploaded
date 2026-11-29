#include<iostream>
using namespace std;
class bankaccount{
    private :
    int accno ;
    double balance;
    public:
    bankaccount(int n, double m){
        accno= n;
        balance = m;
    }
    void deposit(double amount){
        if(amount>0)
        balance = balance + amount;
        else
        cout<<"invalid amount";
    }
    void withdraw (double amount){
        if (amount>0 && amount<= balance)
        balance = balance -amount;
        else
        cout<<"gareeb hai tu";
    }
    void checkbalance(){
        cout<<"account number "<<accno<<endl;
        cout<<"balance "<<balance<<endl;
    }

};
int main(){
    bankaccount b(101,1000);
    b.deposit(500);
    b.withdraw(700);
    b.checkbalance();
    return 0;
}
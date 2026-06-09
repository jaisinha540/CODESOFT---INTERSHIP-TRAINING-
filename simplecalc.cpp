#include<iostream>
using namespace std;
int main(){
    char op;
    double x,y;
    cout<<"enter the operation you want to perform '+','-','/','*' "<<endl;
    cin>>op;
    cout<<"enter first number "<<endl;
    cin>>x;
    cout<<"enter second number "<<endl;
    cin>>y;
    switch(op){
        case '+': 
        cout<<"Result : "<<x+y<<endl;
        break;
        case '-':
        cout<<"Result : "<<x-y<<endl;
        break;
        case '/':
        if(y!=0){
        cout<<"Result : "<<x/y<<endl;}
        else{
            cout<<"Division Not Possible As Denominator Is zero"<<endl;
        }
        break;
        case '*':
        cout<<"Result : "<<x*y<<endl;
        break;
        default:
        cout<<"Invalid operation"<<endl;
        break;}
        return 0;}
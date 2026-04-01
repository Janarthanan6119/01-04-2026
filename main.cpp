#include<iostream>
using namespace std;
 int main(){
    string str;
    cin>>str;
    int num1 = str[0]-'0';
    char sym = str[1];
    int num2 = str[2]-'0';
    switch(sym){
        case '+':
            cout<<num1+num2;
            break;
        case '-':
            cout<<num1-num2;
            break;
        case '*':
            cout<<num1*num2;
            break;
        case '/':
            cout<<(num1/num2)+1;
            break;
    }

 }
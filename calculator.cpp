#include<iostream>
using namespace std;
int main(){
    int n,m;
    char op;
    cout<<"Enter the expression: ";
    cin>>n;
    cin>>op;
    cin>>m;
    switch (op)
    {
    case '+':
        cout<<n+m;
        break;
    case '-':
        cout<<n-m;
        break;
    case '*':
        cout<<n*m;
        break;
    case '/':
        cout<<n/m;
        break;    
}
}
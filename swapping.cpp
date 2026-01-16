#include<iostream>
using namespace std;
int main(){
    int a,b;
    cout<<"Enter the number 1: ";
    cin>>a;
    cout<<"Enter the number 2: ";
    cin>>b;
    cin>>a,b;
    int temp = a;
    a = b;
    b = temp;
    cout<<a<<endl;
    cout<<b;
}
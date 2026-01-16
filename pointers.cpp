#include<iostream>
using namespace std;
int main(){
    int x,y;
    int* p1 = &x;
    int* p2 =&y;
    cout<<"Enter the first number: ";
    cin>>*p1;
    cout<<"Enter the second number: ";
    cin>>*p2;
    int sum = *p1 + *p2;
    cout<<sum;
}
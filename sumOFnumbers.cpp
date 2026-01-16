#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number: ";
    cin>>n;
    int lastterm = 0;
    int sum = 0;
    while(n>0){
        lastterm = n%10;
        sum+=lastterm;
        n/=10;
    }
    cout<<sum;
}
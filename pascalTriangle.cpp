#include<iostream>
using namespace std;
int fact(int n){
    int f = 1;
    for (int i = 2; i <=n; i++)
    {
        f*=i;
    } return f;
}

int combination(int x ,int y){
    int ncr = fact(x)/(fact(x-y)*fact(y));
    return ncr;
}

int main(){
    int n;
    cout<<"Enter the number of rows: ";
    cin>>n;
    for (int i = 0; i <= n; i++)
    {
        for (int j = 0; j < i; j++)
        {
            cout<<combination(i,j)<<" ";
        }
    cout<<endl;    
    }
    
}
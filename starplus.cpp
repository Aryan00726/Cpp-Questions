#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number of rows(odd only): ";
    cin>>n;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            if (i==n/2+1 || j==3)
            {
                cout<<"*";
            }
            else cout<<" ";
            
        }
        cout<<endl;
    }
    
}
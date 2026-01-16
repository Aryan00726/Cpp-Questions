#include<iostream>
using namespace std;
int fact(int n){
    int f = 1;
    for (int i = 2; i <=n; i++)
    {
        f*=i;
    } return f;
}

int main(){
    int n,r;
    cout<<"enter the value of n: ";
    cin>>n;
    cout<<"enter the value of r: ";
    cin>>r;
    int nr = n-r;
    int nfact = fact(n);
    int rfact = fact(r);
    int nrfact = fact(nr);
    int ncr = nfact/(rfact*nrfact);
    cout<<ncr;
}    
    

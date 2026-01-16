#include<iostream>
using namespace std;
int main(){
    typedef struct cricketer{
        string name;
        int age;
        int Noofmatches;
        float average;
    }cricketer;
    cricketer arr[3];
    for (int i = 0; i < 3; i++)
    {
        cin>>arr[i].name;
        cin>>arr[i].age;
        cin>>arr[i].Noofmatches;
        cin>>arr[i].average;

    }
    for (int i = 0; i < 3; i++)
    {
        cout<<arr[i].name;
        cout<<arr[i].age;
        cout<<arr[i].Noofmatches;
        cout<<arr[i].average;

    }
    
}
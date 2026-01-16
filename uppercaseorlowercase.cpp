#include<iostream>
using namespace std;
int main(){
    char ch;
    cout<<"Enter your character: ";
    cin>>ch;
    int ascii = (int)ch;
    if(ascii>=97 && ascii<=122){
        cout<<"The character is lower case";
    }
    if (ascii>=65 && ascii<=90)
    {
        cout<<"The character is upper case";
    }
    
}
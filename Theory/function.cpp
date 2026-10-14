#include<iostream>
using namespace std;
char checkingNumber(char a){
    if(a == 'a' || a == 'e' || a =='i'){
        cout <<"Vowels";
    }
    else{
        cout <<"Consonants";
    }
}
int mian()
{
    char name, check;
    cout <<"Enter a character: ";
    cin >>name;
    check = checkingNumber(name);
    cout <<name<< "is a "<<check;
}
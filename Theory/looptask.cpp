#include<iostream>
using namespace std;
int main()
{
    cout <<"Task 1: Checking prime number"<<endl<<endl;
    int i, p, num;
    cout <<"Enter a number: ";
    cin >>num;
    p = 1;
    for(i = 2; i < num; i++)
        if(num % i == 0)
        {
            p = 0;
            break;
        }
        if(p == 1)
            cout<<num<<" is a prime number"<<endl;
        else 
            cout <<num<<" is not a prime number"<<endl;

    cout <<"\nTask 2: counting digit"<<endl<<endl;
    int num2, count;
    cout <<"Enter a number: ";
    cin >>num2;
    for(count = 0; num2 > 0; count++)
    {
        num2 = num2/10;
    }
    cout <<count;
    return 0;
}
#include<iostream>
using namespace std;
int main()
{
    // int i, tab, e, s;
    // cout <<"Enter the table number: ";
    // cin >>tab;
    // cout <<"Enter the starting number: ";
    // cin >>s;
    // cout <<"Enter the ending number: ";
    // cin >>e;
    // cout <<"Table of "<<tab<<endl;
    // i = s;
    // while(i <= e)
    // {
    //     cout <<tab <<" * "<<i<<" = "<<tab * i<<endl;
    //     i ++;
    // }


    // int i, n, f;
    // cout <<"Enter a number for factorial: ";
    // cin >>n;
    // f = 1;
    // for(i = 1; i <= n; i++)
    // {
    //     f = i * f;       
    // }
    // cout <<"Factorial of "<<n<<" is "<<f<<endl;

    // int sum, n, i;
    // cout <<"Enter how many numbers you want to summ: ";
    // cin >>n;
    // i = 0;
    // sum = 0;
    // do
    // {
    //     sum = sum + i;
    //     i++;
    // }while (i <= n);
    
    // cout<<"sum of "<<n<<" numbers is "<<sum;

    int sum, n, i;
    sum = 0;
    i = 1;
    do{
        cout <<"Enter a number to find sum: ";
        cin >>n;
        sum = sum + n;
    }while(n != 0);
    cout <<"The sum of numbers is: "<<sum<<endl;

    return 0;
}
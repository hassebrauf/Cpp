#include<iostream>
#include<conio.h>
#include<cstdlib>
using namespace std;
int main()
{
    // int num;
    // int guess;
    // bool done;
    // num = (rand() + time(0)) % 20;
    // done = false;
    // while(!done)
    // {
    //     cout <<"Enter an integer greater than 0 and less than 20: ";
    //     cin >>guess;
    //     if(guess == num)
    //     {
    //         cout <<"You guess the correct number."<<endl;
    //         done = true;
    //     }
    //     else if(guess < num)
    //         cout <<"Your guess number is lower than the number.\nGuess again!"<<endl;
    //     else
    //         cout <<"Your guess number is lower than the number.\nGuess again!"<<endl;
    // }

    cout <<"Task 2: GCD"<<endl<<endl;
    int a, b, r;
    cout <<"Enter 1st number: ";
    cin >>a;
    cout <<"Enter 2nd number and make sure that 2nd number is less than 1st number: ";
    cin >>b;
    if(a < b)
    {
        while(b != 0)
        {
            r = a % b;
            a = b;
            b = r;
        }
    }
    else
    {
        cout <<"2nd number is greater from 1st number"<<endl;
    }    
    cout <<"GCD for  (a, b) is "<<a<<endl;
    getch();
}
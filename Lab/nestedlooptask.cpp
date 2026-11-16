#include<iostream>
using namespace std;
int main()
{
    cout<<"Task 1"<<endl;
    int rows1, r1, c1;
    cout <<"Rows: ";
    cin >>rows1;
    cout<<"Seats per row = 4"<<endl;
    for(r1 = 1; r1 <= rows1; r1++)
    {
        cout <<"Row "<<r1<<": ";
        for(c1 = 1; c1 <=4; c1 ++)
        {
            cout<<c1 <<" ";
        }
        cout<<endl;
    }

    cout <<"Task 2"<<endl;
    int s2, e2, r2, t2;
    cout <<"Enter strating number: ";
    cin >>s2;
    cout <<"Enter ending number: ";
    cin >>e2;
    for(r2 = s2; r2 <= e2; r2++)
    {
        cout <<"Table of "<<r2<<" :"<<endl;
        for(t2 = 1; t2 <= 10; t2++)
        {
            cout <<r2<<" * "<<t2<<" = "<<r2 * t2<<endl;
        }
    }

    cout <<"Task 3"<<endl<<endl;
    int row3, col3, r3, c3;
    char ch3;
    cout <<"Enter rows: ";
    cin >>row3;
    cout <<"Enter columns: ";
    cin >>col3;
    cout <<"Enter symbol: ";
    cin >>ch3;
    for(r3 = 1; r3 <= row3; r3++)
    {
        for(c3 = 1; c3 <= col3; c3++)
        {
            cout <<ch3<<" ";
        }
        cout<<endl;
    }

    cout <<"Task 5: "<<endl;
    int rows5, r5, c5;
    cout <<"Enter rows: ";
    cin >>rows5;
    for(r5 = 1; r5 <= rows5; r5++)
    {
        for(c5 = 1; c5 <= r5; c5++)
        {
            cout <<c5<<" ";
        }
        cout <<endl;
    }

    cout <<"Task 6"<<endl<<endl;
    int rows6, r6, c6;
    cout <<"Enter rows: ";
    cin >>rows6;
    cout <<"Seat per row = 4"<<endl;
    for(r6 = 1; r6 <= rows6; r6++)
    {
        cout <<"Row "<<r6<<": ";
        for(c6 = 1; c6 <=4; c6++)
        {
            
        }
    }

}
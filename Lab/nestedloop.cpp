#include<iostream>
using namespace std;
int main()
{
    int r, c;
    for(r = 1; r <= 5; r++)
    {
        for(c = 1; c <= r; c++)
        {
            cout <<" *";
        }
        cout <<endl;
    }
    cout <<endl<<endl<<endl;

    for(r = 5; r >= 1; r--)
    {
        for(c = 1; c <= r; c++)
        {
            cout <<" *";
        }
        cout <<endl;
    }
    cout <<endl<<endl<<endl;

    for(r = 1; r <= 6; r++)
    {
        for(c = 1; c <= 6; c++)
        {
            if(c <= r)
                cout <<"";
            else
                cout <<"*";
        }
        cout <<endl;
    }
    cout <<endl<<endl<<endl;
        for(r = 1; r <= 6; r++)
    {
        for(c = 1; c <= 6; c++)
        {
            if(c <= r)
                cout <<" ";
            else
                cout <<" *";
        }
        cout <<endl;
    }

}
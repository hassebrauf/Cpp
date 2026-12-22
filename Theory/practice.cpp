#include<iostream>
using namespace std;
void display(string nam){
    nam = "Abdul Haseeb";
    cout <<"Welcome, "<<nam<<endl;
}
int main()
{
    string name = "Haseeb";
    display(name);
    cout <<"Welcome "<<name<<endl;
}
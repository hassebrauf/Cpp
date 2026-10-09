#include<iostream>
using namespace std;
int main()
{
    int pro, ul, ll;
    cout <<"Enter upper limit: ";
    cin >>ul;
    cout <<"ENter your lower limit: ";
    cin >>ll;
    pro = 1;
    for(int i = ll; (i <= ul) && (i >= ll); i ++){
        
        if(!(i%2==0)){
            pro = pro * i;
        }
        
    }
    cout <<pro;
    
    return 0;
}
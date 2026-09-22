#include<iostream>
using namespace std;
int main(){
    int dues, obMarks, toMArks, totalDues;
    float percentage;
    cout<<"Enter your university dues: ";
    cin>>dues;
    cout<<"Enter your obtain marks: ";
    cin>>obMarks;
    cout<<"Enter your total marks: ";
    cin>>toMArks;

    percentage = ((float)obMarks / toMArks) * 100;
    if(obMarks <= toMArks){
        if(percentage >= 80){
            totalDues = dues * 0.40;
            totalDues = dues - totalDues;
            cout<<"Your University dues after 40% discount is: "<<totalDues<<endl;   
        }
        else{
            totalDues = dues * 0.20;
            totalDues = dues - totalDues;
            cout<<"Your University dues after 20% discount is: "<<totalDues<<endl;
        }
    }
    else{
        cout<<"Obtain marks can't be greater than totAL Marks"<<endl;
    }

}
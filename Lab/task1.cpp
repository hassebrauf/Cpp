#include <iostream>
using namespace std;
int main(){
    cout<<"Task 01"<<endl;

    string name;
    int rollNumber;
    float aggregate;
    char section;
    cout<<"Enter your name: ";
    getline(cin, name);
    cout<<"Enter your roll number: ";
    cin>>rollNumber;
    cout<<"Enter your aggregate: ";
    cin>>aggregate;
    cout<<"Enter your section: ";
    cin >> section;
    cout<<"My name is " << name << " and my roll number is " << rollNumber << " and my aggregate is " << aggregate << " and my section is " << section << endl;


    cout<<"Task 02"<<endl;

    float weightLbs, weightKg;
    cout<<"Enter your weight in lbs: ";
    cin>>weightLbs;
    weightKg = weightLbs * 0.45; // Convert lbs to kg
    cout<<"Your weight in kg is: " << weightKg << endl;

    cout<< "Task 03"<<endl;

    float width;
    float length;
    float area;
    cout<<"Enter the width of the rectangle: ";
    cin>>width;
    cout<<"Enter the length of the rectangle: ";
    cin>>length;
    area = width * length;
    cout<<"The area of the rectangle is: " << area << endl;

    cout<< "Task 04"<<endl;
    float charge, time, current;
    cout<<"Enter the charge (in coulombs): ";
    cin>>charge;
    cout<<"Enter the time (in seconds): ";
    cin>>time;
    current = charge / time;
    cout<<"The current is: " << current << " amperes" << endl;

    cout<< "Task 05"<<endl;

    string name2;
    float matricMarks, interMarks, ecatMarks;
    cout<<"Enter your name: ";
    cin.ignore(); 
    getline(cin, name2);
    cout<<"Enter your matric marks out of 1100: ";
    cin>>matricMarks;
    cout<<"Enter your intermediate marks out of 550: ";
    cin>>interMarks;
    cout<<"Enter your ECAT marks out of 400: ";
    cin>>ecatMarks;
    float aggregate2; 
    aggregate2 = ((matricMarks/1100.0) * 100 * 0.10) + ((interMarks / 550.0 * 100)* 0.40)+ ((ecatMarks/400.0) *100 * 0.50);

    cout<<"Your name is " << name2 << " and your aggregate is " << aggregate2 <<"% for UET." << endl;

    cout<< "Task 06"<<endl;
    int mega;
    cout<<"Enter the number of megabytes: ";
    cin>>mega;
    float bits = mega * 1024 * 1024; 
    cout<<"The number of bits in " << mega << " megabytes is: " << bits << " bits." << endl;
    return 0;

}
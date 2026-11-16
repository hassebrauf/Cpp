#include<iostream>
#include<cmath>
using namespace std;
// Making functions prototypes
int totalMarks(int a, int b, int c);    // for task 1
float percentage(float obtMarks);       // for task 1
int calbill(int price, int quantity);   // for task 2
void checkNum(int num);                 // for task 3
int tempConvert(int temp);             // for task  4
int totalSalary(int salary, int allowance);   // for task 5
int finalSalary(int salary, int tax);         // for task 5
void checkPrime(int num);           // for task 6
float parkingFeeCal(float hour);    // for task 7
void findLargerNumner(int num1, int num2, int num3);      // for task 8
int addNum(int num1, int num2);      // for task 9
int subNum(int num1, int num2);      // for task 9
int mulNum(int num1, int num2);      // for task 9
int divNum(int num1, int num2);      // for task 9
int libraryFineCal(int days);        // for task 10
void factorialcal(int num);           // for task 11
float distanceCal(float x1, float y1, float x2, float y2);     //for task 12   

int main()
{
    cout <<"Task 1"<<endl<<endl;
    int marks1, marks2, marks3;
    cout <<"Enter marks for three subjects: ";
    cin >>marks1>>marks2>>marks3;
    cout <<"Your total marks are: "<<totalMarks(marks1, marks2, marks3)<<endl;
    cout <<"Your percentage is: "<<percentage(float(totalMarks(marks1, marks2, marks3)))<<" % "<<endl;

    cout <<"Task 2"<<endl<<endl;
    int price1, quantity1, price2, quantity2, price3, quantity3, cost1, cost2, cost3, totalBill;
    cout <<"Item 1 price and quantity: ";
    cin >>price1>>quantity1;
    cout <<"Item 2 price and quantity: ";
    cin >>price2>>quantity2;
    cout <<"Item 3 price and quantity: ";
    cin >>price3>>quantity3;
    cost1 = calbill(price1, quantity1);
    cost2 = calbill(price2, quantity2);
    cost3 = calbill(price3, quantity3);
    totalBill = cost1 + cost2 + cost3;
    cout <<"Total bill: Rs. "<<totalBill<<endl;

    cout <<"Task 3"<<endl<<endl;
    int numforEvenOdd;
    cout <<"Enter a number: ";
    cin >>numforEvenOdd;
    checkNum(numforEvenOdd);

    cout <<"Task 4 "<<endl<<endl;
    int temp;
    cout <<"Enter temperature in Celsius: ";
    cin >>temp;
    cout <<"Temperature in Fahrenheit: "<<tempConvert(temp)<<endl;

    cout <<"Task 5"<<endl<<endl;
    int basicSalary, allowance, taxAmount;
    cout <<"Enter basic salary and allowance: ";
    cin >>basicSalary >>allowance;
    cout <<"Your total salary is Rs."<<totalSalary(basicSalary, allowance)<<" before tax"<<endl;
    cout <<"Enter tax amount: ";
    cin >>taxAmount;
    cout <<"Final salary: "<<finalSalary(totalSalary(basicSalary, allowance), taxAmount)<<endl;

    cout <<"Task 6"<<endl<<endl;
    int numForPrime;
    cout <<"Enter a number: ";
    cin >>numForPrime;
    checkPrime(numForPrime);
    cout <<endl;

    cout <<"Task 7 "<<endl<<endl;
    float hour;
    cout <<"Enter Parking duration in hours: ";
    cin >>hour;
    cout <<"Parking fee: Rs. "<<parkingFeeCal(hour)<<endl;

    cout <<"Task 8"<<endl<<endl;
    int num1, num2, num3;
    cout <<"Enter three numbers: ";
    cin >>num1>>num2>>num3;
    findLargerNumner(num1, num2, num3);
    cout <<endl;
    
    cout <<"Task 9"<<endl<<endl;
    int choice, n1, n2;
    cout <<"Enter 1 for addition\nEnter 2 for subtraction\nEnter 3 for multiply\nEnter 4 for division"<<endl;
    cout <<"Enter choice: ";
    cin >>choice;
    cout <<"Enter two numbers: ";
    cin >>n1>>n2;
    switch(choice)
    {
        case 1:
            cout<<n1<<" + "<<n2<<" = "<<addNum(n1, n2)<<endl;
            break;
        case 2:
            cout<<n1<<" - "<<n2<<" = "<<subNum(n1, n2)<<endl;
            break;
        case 3:
            cout<<n1<<" * "<<n2<<" = "<<mulNum(n1, n2)<<endl;
            break;
        case 4:
            cout<<n1<<" / "<<n2<<" = "<<divNum(n1, n2)<<endl;
            break;
        default:
            cout <<"Invalid choice"<<endl;
    }

    cout <<"Task 10"<<endl<<endl;
    int days;
    cout <<"Enter number of late days: ";
    cin >>days;
    cout <<"Library fine: Rs. "<<libraryFineCal(days)<<endl;

    cout <<"Task 11"<<endl<<endl;
    int numForFactorial;
    cout <<"Enter a number: ";
    cin >>numForFactorial;
    factorialcal(numForFactorial);
    cout <<endl;
    
    cout <<"Task 12"<<endl<<endl;
    float x1, x2, y1, y2;
    cout <<"Enter x1 y1: ";
    cin >>x1>>y1;
    cout <<"Enter x2 y2: ";
    cin >>x2>>y2;
    cout <<"Distance: "<<sqrt(distanceCal(x1, y1, x2, y2));
    return 0;
}
// Function Initilizations
int totalMarks(int a, int b, int c){
    return a + b + c;
}
float percentage(float obtMarks){
    return ((obtMarks / 300) * 100);
}
int calbill(int price, int quantity){
    return price * quantity;
}
void checkNum(int num){
    if(num % 2 == 0){
        cout <<num<<" is Even"<<endl;
    } else {
        cout <<num<<" is odd"<<endl;
    }
}
int tempConvert(int temp){
    return ((temp * 9 / 5) + 32);
}
int totalSalary(int salary, int allowance){
    return salary + allowance;
}
int finalSalary(int salary, int tax){
    return salary - tax;
}
void checkPrime(int num){
    int i, p;
    p = 1;
    for(i = 2; i < num; i++)
    {
        if(num % i == 0)
        {
            p = 0;
            break;
        }
    }  
    if(p == 1)
        cout<<num<<" is a prime number"<<endl;
    else 
         cout <<num<<" is not a prime number"<<endl;
}
float parkingFeeCal(float hour){
    return 100 * hour;
}
void findLargerNumner(int num1, int num2, int num3){
    if (num1 > num2 && num1 > num3){
        cout <<num1<<" is largest"<<endl;
    } else if(num2> num3 && num2 > num1){
        cout <<num2<<" is largest"<<endl;
    } else{
        cout <<num3<<" is largest"<<endl;
    } 
}
int addNum(int num1, int num2){
    return num1 + num2;
}
int subNum(int num1, int num2){
    return num1 - num2;
}
int mulNum(int num1, int num2){
    return num1 * num2;
}     
int divNum(int num1, int num2){
    return num1 / num2;
}
int libraryFineCal(int days){
    return days * 20;
}
void factorialcal(int num){
    int i, f;
    f = 1;
    for(i = 1; i <= num; i++)
    {
        f = i * f;       
    }
    cout <<"Factorial of "<<num<<" is "<<f<<endl;
}
float distanceCal(float x1, float y1, float x2, float y2){
    return ((x2 - x1)*(x2 - x1) + (y2 - y1)*(y2 - y1));
}
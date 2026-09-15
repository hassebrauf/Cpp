#include <iostream>
using namespace std;

int main() {

    // cout << "Task 01" << endl;
    // int num1, num2;
    // cout << "Enter two integers: ";
    // cin >> num1 >> num2;

    // cout << "Num 1 = " << num1 << ", Num 2 = " << num2 << endl;
    // cout << "Num 1 + Num 2 = " << num1 + num2 << endl;
    // cout << "Num 1 - Num 2 = " << num1 - num2 << endl;
    // cout << "Num 1 * Num 2 = " << num1 * num2 << endl;
    // cout << "Num 1 / Num 2 = " << num1 / num2 << endl;
    // cout << "Num 1 % Num 2 = " << num1 % num2 << endl;

    // cout << "Task 02" << endl;

    // int x1, y1, x2, y2;
    // cout<<"Enter four integers value: ";
    // cin>>x1>>y1>>x2>>y2;
    // double distance = (x2 - x1)*(x2 - x1) + (y2 - y1)*(y2 - y1);
    // cout<<"The distance between the two points is: " << distance << endl;

    cout << "Task 03" << endl;

    float shirt, pant, shoes, bat, ball, totalCost ,salesTax;
    shirt = 12.95;
    pant = 24.95;
    shoes = 6.95;
    bat = 14.95;
    ball = 3.95;
    totalCost = shirt + pant + shoes + bat + ball;
    cout<<"Price of shirt is "<< shirt << endl;
    cout<<"Price of pants is "<< pant << endl;
    cout<<"Price of shoes is "<< shoes << endl;
    cout<<"Price of bat is "<< bat << endl;
    cout<<"Price of ball is "<< ball << endl;
    cout<<"Total cost is "<< totalCost << endl;
    salesTax = totalCost * 0.06; // Assuming 8% sales tax
    cout<<"Sales tax is "<< salesTax << endl;
    cout<<"Total amount after sales tax is "<< totalCost + salesTax << endl;

    return 0;
}
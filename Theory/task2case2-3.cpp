#include <iostream>
using namespace std;

int main() {
    
    cout << "Case 2" << endl << endl; 
    int employeeID;
    float basicSalary, houseAllowance, totalSalary;
    int experience;
    cout << "Enter Employee ID: ";
    cin >> employeeID;
    cout << "Enter Basic Salary: ";
    cin >> basicSalary;
    cout << "Enter House Allowance: ";
    cin >> houseAllowance;
    cout << "Enter Experience (in years): ";
    cin >> experience;
    totalSalary = basicSalary + houseAllowance;
    if (experience >=5 && basicSalary < 50000){
        cout << "Your are eligible for Health Insurance." << endl;
    }
    else{
        cout << "You are not eligible for Health Insurance." << endl;
    }




    cout << "Case 3" << endl << endl;

    
    float m1, m2, m3, m4, m5;
    float total, percentage;

    cout << "Enter marks of Subject 1: ";
    cin >> m1;

    cout << "Enter marks of Subject 2: ";
    cin >> m2;

    cout << "Enter marks of Subject 3: ";
    cin >> m3;

    cout << "Enter marks of Subject 4: ";
    cin >> m4;

    cout << "Enter marks of Subject 5: ";
    cin >> m5;

    total = m1 + m2 + m3 + m4 + m5;

    percentage = (total / 500) * 100;

    cout << "Total Marks = " << total << endl;
    cout << "Percentage = " << percentage << "%" << endl;

    if (percentage >= 40) {
        cout << "COngratulations! You are passed." << endl;
    }
    else {
        cout << "Better luck next time!" << endl;
    }

    return 0;
}
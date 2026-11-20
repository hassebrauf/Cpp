#include<iostream>
using namespace std;
int main()
{
    int choice, stdID, programChoice, feePerHour, credithour, marks, attendance, tutFee, scholarship, labCharges, discount, totalFee, finalFee, latePenalty;
    char lateFeeCheck;
    string name;

    cout <<"***************************************"<<endl;
    cout <<"*   UNIVERSITY FEE MANAGEMENT SYSTEM  *"<<endl;
    cout <<"***************************************"<<endl;

    cout <<"Enter 1 for caluclate fee"<<endl;
    cout <<"Enter 2 for exit"<<endl;

    cout <<"Entr your choice: ";
    cin >> choice;

    switch(choice){
        case 1:
            cout <<"Enter your ID: ";
            cin >>stdID;
            cout <<"Enter your name: ";
            cin.ignore();
            getline(cin, name);

            cout <<"******************************"<<endl;
            cout <<"*   Select Academic Program  *"<<endl;
            cout <<"******************************"<<endl;
            cout <<"* 1. BSCS                    *"<<endl;
            cout <<"* 2. BSSE                    *"<<endl;
            cout <<"* 3. BSIT                    *"<<endl;
            cout <<"******************************"<<endl;

            cout <<"Enter your choice: ";
            cin >>programChoice;
            
            switch(programChoice)
            {
                case 1:
                    feePerHour = 6500;
                    break;
                case 2:
                    feePerHour = 6200;
                    break;
                case 3: 
                    feePerHour = 5800;
                    break;
                default: 
                    cout <<"Invalid choice";
            }

            cout <<"Enter credit hour: ";
            cin >>credithour;
            cout <<"Enter marks: ";
            cin >>marks;
            cout <<"Enter your attendance: ";
            cin >>attendance;
            cout <<"Have you paid the fee? (Y/N): ";
            cin >>lateFeeCheck;

            labCharges = 2000;
            tutFee = feePerHour * credithour;
            tutFee = tutFee + labCharges;

            if(attendance >= 75)
            {
                if(marks >= 90)
                {
                    scholarship = 50;
                }
                else if(marks >= 80)
                {
                    scholarship = 30;
                }
                else if(marks >= 70)
                {
                    scholarship = 15;
                }
                else
                {
                    scholarship = 0;
                }
            }
            else
            {
                scholarship = 0;
            }

            totalFee = tutFee;
            discount = totalFee * scholarship / 100.0;
            finalFee = totalFee - discount;
            latePenalty = 2000;

            if(lateFeeCheck == 'N' || lateFeeCheck == 'n')
            {
                finalFee = finalFee + latePenalty;
            }

            cout << "\n\nSTUDENT FEE DETAILS" << endl;
            cout << "Student ID: " << stdID << endl;
            cout << "Student Name: " << name << endl;
            cout << "Credit Hours: " << credithour << endl;
            cout << "Total Fee: Rs. " << totalFee << endl;
            cout << "Scholarship: " << scholarship << "%" << endl;
            cout << "Discount: Rs. " << discount << endl;
            cout << "Final Payable Fee: Rs. " << finalFee << endl;
            break;
        case 2:
            cout <<"Thank you"<<endl;
            break;
        deafult:
            cout <<"Invalid choice"<<endl;    
    }
    return 0;
}
#include<iostream>
using namespace std;
int main()
{
    int password = 1234, attempt = 1;
    char again;
    int withdrawal, deposit, balance;
    balance = 50000;
    while(attempt <= 3)
    {
        int userInput;
        cout <<"Enter your password: ";
        cin >>userInput;
        if(userInput == password)
        {
            do{
                cout <<"******************************************"<<endl;
                cout <<"*       ATM Menu                         *"<<endl;
                cout <<"******************************************"<<endl;
                cout <<"* 1. Withdrawal                          *"<<endl;
                cout <<"* 2. Deposit                             *"<<endl;
                cout <<"* 3. Balance Inquiry                     *"<<endl;
                cout <<"* 4. Account Information                 *"<<endl;
                cout <<"* 5. Exit                                *"<<endl;
                cout <<"******************************************"<<endl;
                int choice;
                cout <<"Enter choice: ";
                cin >>choice;
                switch(choice)
                {
                    case 1:
                        cout <<"Enter the amount for withdrawal: ";
                        cin >>withdrawal;
                        if(withdrawal > 0 && withdrawal <balance)
                        {
                            cout <<"Withdrawal Successful"<<endl;
                            balance = balance - withdrawal;
                            cout <<"New balance after withdrawal is "<<balance<<endl;
                        }
                        else
                        {
                            cout <<"Invalid amount"<<endl;
                        }
                        break;
                    case 2:
                        cout <<"Enter the amount for deposit: ";
                        cin >> deposit;
                        if(deposit > 0)
                        {
                            cout <<"Deposite Successful"<<endl;
                            balance = balance + deposit;
                            cout <<"New balance after deposit is "<<balance<<endl;
                        }
                        else
                        {
                            cout <<"Invalid amount"<<endl;
                        }
                        break;
                    case 3:
                        cout <<"Your current balance is "<<balance<<endl;
                        break;
                    case 4:
                        cout <<"Account information"<<endl;
                        cout <<"Account holder name : Abdul Haseeb"<<endl;
                        cout <<"Account number: 123xxx893yx"<<endl;
                        cout <<"Account balance: "<<balance<<endl;
                        break;
                    case 5:
                        cout <<"Thank you for using ATM machine"<<endl;
                        break;
                    default: 
                        cout <<"Wrong choice"<<endl;
                }
                    cout <<"Do you want another transection ? (y/n): ";
                    cin >>again;
            }while(again == 'y' || again == 'Y');   
        break;
        }
        else
            cout <<"wrong password, Try again you have "<<3 - attempt<<" attempts"<<endl;
        attempt++;
    }
    cout <<"Thank you for using ATM."<<endl;
}
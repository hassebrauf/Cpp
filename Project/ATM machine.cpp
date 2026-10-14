#include<iostream>
using namespace std;
int main()
{
    int password1 = 1234, attempt = 1;
    int password2 = 2345, password3 = 3456, password4 = 4567, password5 = 5678;
    char again;
    int withdrawal, deposit, balance1, balance2, balance3, balance4, balance5 ;
    balance1 = 50000;
    balance2 = 100000;
    balance3 = 40000;
    balance4 = 15000;
    balance5 = 20000;
    while(attempt <= 3)
    {
        int password;
        cout <<"Enter your password: ";
        cin >>password;
        if(password == password1 || password == password2 || password == password3 || password == password4 || password == password5)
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
                        if(password == password1)
                        {
                            if(withdrawal > 0 && withdrawal <balance1)
                            {
                                cout <<"Withdrawal Successful"<<endl;
                                balance1 = balance1 - withdrawal;
                                cout <<"New balance after withdrawal is "<<balance1<<endl;
                            }
                            else
                            {
                                cout <<"Invalid amount"<<endl;
                            }
                        }
                        if(password == password2)
                        {
                            if(withdrawal > 0 && withdrawal <balance2)
                            {
                                cout <<"Withdrawal Successful"<<endl;
                                balance2 = balance2 - withdrawal;
                                cout <<"New balance after withdrawal is "<<balance2<<endl;
                            }
                            else
                            {
                                cout <<"Invalid amount"<<endl;
                            }
                        }
                        if(password == password3)
                        {
                            if(withdrawal > 0 && withdrawal < balance3)
                            {
                                cout <<"Withdrawal Successful"<<endl;
                                balance3 = balance3 - withdrawal;
                                cout <<"New balance after withdrawal is "<<balance3<<endl;
                            }
                            else
                            {
                                cout <<"Invalid amount"<<endl;
                            }
                        }
                        if(password == password4)
                        {
                            if(withdrawal > 0 && withdrawal < balance4)
                            {
                                cout <<"Withdrawal Successful"<<endl;
                                balance4 = balance4 - withdrawal;
                                cout <<"New balance after withdrawal is "<<balance4<<endl;
                            }
                            else
                            {
                                cout <<"Invalid amount"<<endl;
                            }
                        }
                        if(password == password5)
                        {
                            if(withdrawal > 0 && withdrawal < balance5)
                            {
                                cout <<"Withdrawal Successful"<<endl;
                                balance5 = balance5 - withdrawal;
                                cout <<"New balance after withdrawal is "<<balance5<<endl;
                            }
                            else
                            {
                                cout <<"Invalid amount"<<endl;
                            }
                        }
                        break;
                    case 2:
                        cout <<"Enter the amount for deposit: ";
                        cin >> deposit;
                        if(password == password1)
                        {
                            if(deposit > 0)
                            {
                                cout <<"Deposite Successful"<<endl;
                                balance1 = balance1 + deposit;
                                cout <<"New balance after deposit is "<<balance1<<endl;
                            }
                            else
                            {
                                cout <<"Invalid amount"<<endl;
                            }
                        } 
                        if(password == password2)
                        {
                            if(deposit > 0)
                            {
                                cout <<"Deposite Successful"<<endl;
                                balance2 = balance2 + deposit;
                                cout <<"New balance after deposit is "<<balance2<<endl;
                            }
                            else
                            {
                                cout <<"Invalid amount"<<endl;
                            }
                        }   
                        if(password == password3)
                        {
                            if(deposit > 0)
                            {
                                cout <<"Deposite Successful"<<endl;
                                balance3 = balance3 + deposit;
                                cout <<"New balance after deposit is "<<balance3<<endl;
                            }
                            else
                            {
                                cout <<"Invalid amount"<<endl;
                            }
                        }
                        if(password == password4)
                        {
                            if(deposit > 0)
                            {
                                cout <<"Deposite Successful"<<endl;
                                balance4 = balance4 + deposit;
                                cout <<"New balance after deposit is "<<balance4<<endl;
                            }
                            else
                            {
                                cout <<"Invalid amount"<<endl;
                            }
                        }
                        if(password == password5)
                        {
                            if(deposit > 0)
                            {
                                cout <<"Deposite Successful"<<endl;
                                balance5 = balance5 + deposit;
                                cout <<"New balance after deposit is "<<balance5<<endl;
                            }
                            else
                            {
                                cout <<"Invalid amount"<<endl;
                            }
                        }
                        break;
                    case 3:
                        if(password == password1)
                        {
                            cout <<"Your current balance is "<<balance1<<endl;
                        }
                        if(password == password2)
                        {
                            cout <<"Your current balance is "<<balance2<<endl;
                        }
                        if(password == password3)
                        {
                            cout <<"Your current balance is "<<balance3<<endl;
                        }
                        if(password == password4)
                        {
                            cout <<"Your current balance is "<<balance4<<endl;
                        }
                        if(password == password5)
                        {
                            cout <<"Your current balance is "<<balance5<<endl;
                        }
                        break;
                    case 4:
                        if(password == password1)
                        {
                            cout <<"Account information"<<endl;
                            cout <<"Account holder name : Abdul Haseeb"<<endl;
                            cout <<"Account number: 123xxx893yx"<<endl;
                            cout <<"Account balance: "<<balance1<<endl;
                        }  
                        if(password == password2)
                        {
                            cout <<"Account information"<<endl;
                            cout <<"Account holder name : Atiqa aqeel"<<endl;
                            cout <<"Account number: 123xxx893yx"<<endl;
                            cout <<"Account balance: "<<balance2<<endl;
                        }   
                        if(password == password3)
                        {
                            cout <<"Account information"<<endl;
                            cout <<"Account holder name : Ma'am Hareem"<<endl;
                            cout <<"Account number: 123xxx893yx"<<endl;
                            cout <<"Account balance: "<<balance3<<endl;
                        } 
                        if(password == password4)
                        {
                            cout <<"Account information"<<endl;
                            cout <<"Account holder name : Big sister"<<endl;
                            cout <<"Account number: 123xxx893yx"<<endl;
                            cout <<"Account balance: "<<balance4<<endl;
                        } 
                        if(password == password5)
                        {
                            cout <<"Account information"<<endl;
                            cout <<"Account holder name : Slow Compiler"<<endl;
                            cout <<"Account number: 123xxx893yx"<<endl;
                            cout <<"Account balance: "<<balance5<<endl;
                        } 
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
#include<iostream>
#include<cstdlib>
using namespace std;
int main()
{
    // Creating variables for passwords
    int password1, password2, password3, password4, password5;

    // Creating variables for account balances
    int balance1, balance2, balance3, balance4, balance5;

    // Creating variables for withdrawal and deposit amounts
    int withdrawal, deposit;

    // Store the user's choice to perform another transaction
    char again;

    // Assigning passwords to accounts
    password1 = 1234;
    password2 = 2345;
    password3 = 3456;
    password4 = 4567;
    password5 = 5678;

    // Initializing account balances
    balance1 = 50000;
    balance2 = 100000;
    balance3 = 40000;
    balance4 = 15000;
    balance5 = 20000;

    // Variable for counting password attempts
    int attempt = 1;

    // Allow the user a maximum of three password attempts
    while(attempt <= 3)
    {
        // Variable to store the password entered by the user
        int password;

        cout <<"Enter your password: ";
        cin >>password;

        // Check whether the entered password matches any account password
        if(password == password1 || password == password2 || password == password3 || password == password4 || password == password5)
        {
            // Display the ATM menu repeatedly until the user chooses to stop
            do{
                // Display the available ATM operations
                cout <<"******************************************"<<endl;
                cout <<"*       ATM Menu                         *"<<endl;
                cout <<"******************************************"<<endl;
                cout <<"* 1. Withdrawal                          *"<<endl;
                cout <<"* 2. Deposit                             *"<<endl;
                cout <<"* 3. Balance Inquiry                     *"<<endl;
                cout <<"* 4. Account Information                 *"<<endl;
                cout <<"* 5. Exit                                *"<<endl;
                cout <<"******************************************"<<endl;

                // Variable to store the selected menu option
                int choice;

                cout <<"Enter choice: ";
                cin >>choice;

                // Execute the operation selected by the user
                switch(choice)
                {
                    case 1:
                        // Ask the user to enter the withdrawal amount
                        cout <<"Enter the amount for withdrawal: ";
                        cin >>withdrawal;

                        // Check whether the first account is selected
                        if(password == password1)
                        {
                            // Validate the withdrawal amount against the account balance
                            if(withdrawal > 0 && withdrawal <balance1)
                            {
                                // Deduct the withdrawal amount from the balance
                                cout <<"Withdrawal Successful"<<endl;
                                balance1 = balance1 - withdrawal;
                                cout <<"New balance after withdrawal is "<<balance1<<endl;
                            }
                            else
                            {
                                // Display an error for an invalid withdrawal amount
                                cout <<"Invalid amount"<<endl;
                            }
                        }

                        // Check whether the second account is selected
                        if(password == password2)
                        {
                            // Validate the withdrawal amount against the account balance
                            if(withdrawal > 0 && withdrawal <balance2)
                            {
                                // Deduct the withdrawal amount from the balance
                                cout <<"Withdrawal Successful"<<endl;
                                balance2 = balance2 - withdrawal;
                                cout <<"New balance after withdrawal is "<<balance2<<endl;
                            }
                            else
                            {
                                // Display an error for an invalid withdrawal amount
                                cout <<"Invalid amount"<<endl;
                            }
                        }

                        // Check whether the third account is selected
                        if(password == password3)
                        {
                            // Validate the withdrawal amount against the account balance
                            if(withdrawal > 0 && withdrawal < balance3)
                            {
                                // Deduct the withdrawal amount from the balance
                                cout <<"Withdrawal Successful"<<endl;
                                balance3 = balance3 - withdrawal;
                                cout <<"New balance after withdrawal is "<<balance3<<endl;
                            }
                            else
                            {
                                // Display an error for an invalid withdrawal amount
                                cout <<"Invalid amount"<<endl;
                            }
                        }

                        // Check whether the fourth account is selected
                        if(password == password4)
                        {
                            // Validate the withdrawal amount against the account balance
                            if(withdrawal > 0 && withdrawal < balance4)
                            {
                                // Deduct the withdrawal amount from the balance
                                cout <<"Withdrawal Successful"<<endl;
                                balance4 = balance4 - withdrawal;
                                cout <<"New balance after withdrawal is "<<balance4<<endl;
                            }
                            else
                            {
                                // Display an error for an invalid withdrawal amount
                                cout <<"Invalid amount"<<endl;
                            }
                        }

                        // Check whether the fifth account is selected
                        if(password == password5)
                        {
                            // Validate the withdrawal amount against the account balance
                            if(withdrawal > 0 && withdrawal < balance5)
                            {
                                // Deduct the withdrawal amount from the balance
                                cout <<"Withdrawal Successful"<<endl;
                                balance5 = balance5 - withdrawal;
                                cout <<"New balance after withdrawal is "<<balance5<<endl;
                            }
                            else
                            {
                                // Display an error for an invalid withdrawal amount
                                cout <<"Invalid amount"<<endl;
                            }
                        }
                        break;

                    case 2:
                        // Ask the user to enter the deposit amount
                        cout <<"Enter the amount for deposit: ";
                        cin >> deposit;

                        // Check whether the first account is selected
                        if(password == password1)
                        {
                            // Ensure the deposit amount is positive
                            if(deposit > 0)
                            {
                                // Add the deposit amount to the balance
                                cout <<"Deposite Successful"<<endl;
                                balance1 = balance1 + deposit;
                                cout <<"New balance after deposit is "<<balance1<<endl;
                            }
                            else
                            {
                                // Display an error for an invalid deposit amount
                                cout <<"Invalid amount"<<endl;
                            }
                        }

                        // Check whether the second account is selected
                        if(password == password2)
                        {
                            // Ensure the deposit amount is positive
                            if(deposit > 0)
                            {
                                // Add the deposit amount to the balance
                                cout <<"Deposite Successful"<<endl;
                                balance2 = balance2 + deposit;
                                cout <<"New balance after deposit is "<<balance2<<endl;
                            }
                            else
                            {
                                // Display an error for an invalid deposit amount
                                cout <<"Invalid amount"<<endl;
                            }
                        }

                        // Check whether the third account is selected
                        if(password == password3)
                        {
                            // Ensure the deposit amount is positive
                            if(deposit > 0)
                            {
                                // Add the deposit amount to the balance
                                cout <<"Deposite Successful"<<endl;
                                balance3 = balance3 + deposit;
                                cout <<"New balance after deposit is "<<balance3<<endl;
                            }
                            else
                            {
                                // Display an error for an invalid deposit amount
                                cout <<"Invalid amount"<<endl;
                            }
                        }

                        // Check whether the fourth account is selected
                        if(password == password4)
                        {
                            // Ensure the deposit amount is positive
                            if(deposit > 0)
                            {
                                // Add the deposit amount to the balance
                                cout <<"Deposite Successful"<<endl;
                                balance4 = balance4 + deposit;
                                cout <<"New balance after deposit is "<<balance4<<endl;
                            }
                            else
                            {
                                // Display an error for an invalid deposit amount
                                cout <<"Invalid amount"<<endl;
                            }
                        }

                        // Check whether the fifth account is selected
                        if(password == password5)
                        {
                            // Ensure the deposit amount is positive
                            if(deposit > 0)
                            {
                                // Add the deposit amount to the balance
                                cout <<"Deposite Successful"<<endl;
                                balance5 = balance5 + deposit;
                                cout <<"New balance after deposit is "<<balance5<<endl;
                            }
                            else
                            {
                                // Display an error for an invalid deposit amount
                                cout <<"Invalid amount"<<endl;
                            }
                        }
                        break;

                    case 3:
                        // Display the current balance of the selected account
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
                        // Display the account information for the selected account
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
                        // Display a goodbye message when the user selects Exit
                        cout <<"Thank you for using ATM machine"<<endl;
                        exit(0);
                        
                    default:
                        // Handle an invalid menu selection
                        cout <<"Wrong choice"<<endl;
                }

                // Ask the user whether they want to perform another transaction
                cout <<"Do you want another transection ? (y/n): ";
                cin >>again;

            // Repeat the menu if the user enters y or Y
            }while(again == 'y' || again == 'Y');

            // Exit the password-attempt loop after successful login
            break;
        }
        else
            // Display the remaining password attempts
            cout <<"wrong password, Try again you have "<<3 - attempt<<" attempts"<<endl;
        // Increase the password attempt counter
        attempt++;
    }
    
    // Display the final goodbye message
    cout <<"Thank you for using ATM."<<endl;
}

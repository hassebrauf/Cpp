#include <iostream>
using namespace std;
int main()
{
    cout <<"\nLab task 1: University Day Selector"<<endl<<endl;
    int day;
    cout <<"Enter day number: ";
    cin >>day;
    switch(day)
    {
        case 1:
            cout <<"Swimming"<<endl;
            break;
        case 2:
            cout <<"Reading the book"<<endl;
            break;
        case 3:
            cout <<"Programming lab"<<endl;
            break;
        case 4:
            cout <<"Discrete Structure"<<endl;
            break;
        case 5:
            cout <<"AICT Lab"<<endl;
            break;
        case 6:
            cout <<"Revision all topics of all subjects"<<endl;
            break;
        case 7: 
            cout <<"Playing cricket"<<endl;
            break;
        default:
            cout <<"Not a week day"<<endl;                            
    }

    cout <<"\nLab task 2: Simple Calculator"<<endl<<endl;

    int n1, n2;
    char op;
    cout <<"Enter number 1: ";
    cin >>n1;
    cout <<"Enter operator: ";
    cin >>op;
    cout <<"Enter number 2: ";
    cin >>n2;
    switch(op)
    {
        case '+':
            cout <<"Sum = "<<n1 + n2<<endl;
            break;
        case '-':
            cout <<"Difference = "<<n1 - n2<<endl;
            break;   
        case '*':
            cout <<"Multiplication = "<<n1 * n2<<endl;
            break;
        case '/':
            cout <<"Division = "<<n1 / n2<<endl;
            break;
        case '%':
            cout <<"Modulus = "<<n1 % n2<<endl;
            break;
        default: 
            cout <<"Invalid operator"<<endl;     
    }

    cout <<"\nLab task 3: Restaurant Order"<<endl<<endl;
    int quantity, item;
    cout <<"***********************************************"<<endl;
    cout <<"*          LGU Cafe                           *"<<endl;
    cout <<"***********************************************"<<endl;
    cout <<"* 1.    Burger - 500 Rs.                      *"<<endl;
    cout <<"* 2.    Burger - 1599 Rs.                     *"<<endl;
    cout <<"* 3.    Shawarma - 200 Rs.                    *"<<endl;
    cout <<"* 4.    Cold drink - 150 Rs.                  *"<<endl;
    cout <<"* 5.    Hot wings - 400 Rs.                   *"<<endl;
    cout <<"***********************************************"<<endl;
    cout <<"Enter food item number: ";
    cin >>item;
    cout <<"Enter quantity: ";
    cin >>quantity;
    switch(item)
    {
        case 1:
            cout <<"\nSlected Item: Burger\nQuantity: "<<quantity<<endl<<"Price: "<<quantity * 500<<endl;
            break;
        case 2:
            cout <<"\nSlected Item: Pizza\nQuantity: "<<quantity<<endl<<"Price: "<<quantity * 1500<<endl;
            break;
        case 3:
            cout <<"\nSlected Item: Shawama\nQuantity: "<<quantity<<endl<<"Price: "<<quantity * 200<<endl;
            break;
        case 4:
            cout <<"\nSlected Item: Cold drink\nQuantity: "<<quantity<<endl<<"Price: "<<quantity * 150<<endl;
            break;
        case 5:
            cout <<"\nSlected Item: Hot wings\nQuantity: "<<quantity<<endl<<"Price: "<<quantity * 400<<endl;
            break;
        default:
            cout <<"\nInvalid item number"<<endl;

    }


    cout <<"\nLab task 4: ATM Main Menu"<<endl<<endl;
    
    cout <<"************************************"<<endl;
    cout <<"*     ATM Main Menu                *"<<endl;
    cout <<"************************************"<<endl;
    cout <<"* 1. Account Information           *"<<endl;
    cout <<"* 2. Withdrawal                    *"<<endl;
    cout <<"* 3. Deposit                       *"<<endl;
    cout <<"* 4. Balance Inquiry                *"<<endl;
    cout <<"************************************"<<endl;
    int bal = 100000;
    string name = "Mr. XYZ";
    string accNum = "123xxx123";
    int opt, withdraw, dep;
    cout <<"Slect Option: ";
    cin >>opt;
    switch(opt)
    {
        case 1:
            cout <<"Account Information"<<endl;
            cout <<"Name: "<<name<<endl<<"Account balance: "<<bal<<endl<<"Account number: "<<accNum<<endl;
            break;
        case 2:
            cout <<"Enter the ammount for withdrawal: ";
            x:
            cin >>withdraw;
            if(withdraw > 0 && withdraw <= bal){
                cout <<"Withdrawal successful."<<endl;
                bal -= withdraw;
                cout <<"Amount after withdrawal = "<<bal<<endl;
            } 
            else{
                cout <<"Invalid amount"<<endl;
            } goto x;
            break;
        case 3:
            cout <<"Enter the amount for deposite: ";
            cin >>dep;  
            y:
            cout <<"Enter a valid ammount: ";
            cin >>dep;
            if(dep > 0){
                cout <<"Deposited successful."<<endl;
                bal += dep;
                cout <<"Balance after depositing = "<<bal<<endl;
            } else{
                cout <<"Invalid"<<endl;
            } goto y;
            break;
        case 4:
            cout <<"Your Current balance is "<<bal<<endl;
            break;
        default: 
            cout <<"Invalid Option";    
    }


    cout <<"\nLab task 5: Mobile Package Selection"<<endl<<endl;
    
    cout <<"************************************"<<endl;
    cout <<"*      Mobile Package Selection    *"<<endl;
    cout <<"************************************"<<endl;
    cout <<"* 1. Monthly Package               *"<<endl;
    cout <<"* 2. Weekly Package                *"<<endl;
    cout <<"* 3. Daily Package                 *"<<endl;
    cout <<"* 4. Super Hour Packag             *"<<endl;
    cout <<"************************************"<<endl;
    int pkgOption;
    cout <<"Slect option: ";
    cin >>pkgOption;
    switch(pkgOption)
    {
        case 1:
            cout <<"Package: Monthly\nData: 100 GB\nPrice: 999 Rs."<<endl;
            break;
        case 2:
            cout <<"Package: Weekly\nData: 30 GB\nPrice: 499 Rs."<<endl;
            break;
        case 3:
            cout <<"Package: Daily\nData: 2 GB\nPrice: 99 Rs."<<endl;
            break;
        case 4:
            cout <<"Package: Super Hour\nData: 1 GB\nPrice: 20 Rs."<<endl;   
            break;
        default:
            cout <<"Inalid choice"<<endl;         

    }

    cout <<"\nLab task 6: Traffic Signal Action"<<endl<<endl;
    cout <<"************************************"<<endl;
    cout <<"*      Traffic Signal Action       *"<<endl;
    cout <<"************************************"<<endl;
    cout <<"* r. Red                           *"<<endl;
    cout <<"* g. Green                         *"<<endl;
    cout <<"* y. Yellow                        *"<<endl;
    cout <<"************************************"<<endl;

    char choice;
    cout <<"Enter signal: ";
    cin >>choice;
    switch(choice)
    {
        case 'r':
        case 'R':
            cout <<"Action: Stop"<<endl;
            break;
        case 'g':
        case 'G':
            cout <<"Action: Go"<<endl;
            break;
        case 'y':
        case 'Y':
            cout <<"Action: Wait"<<endl;
            break;
        default:
            cout <<"Error: Invalid color"<<endl;            
   }

    cout <<"\nLab task 7: Student Portal Menu"<<endl<<endl;
    cout <<"************************************"<<endl;
    cout <<"*        Student Portal Menu       *"<<endl;
    cout <<"************************************"<<endl;
    cout <<"* 1. Profile View                  *"<<endl;
    cout <<"* 2. Checking Attendence           *"<<endl;
    cout <<"* 3. View Result                   *"<<endl;
    cout <<"* 4. Fee Status                    *"<<endl;
    cout <<"************************************"<<endl;
    int option;
    cout <<"Enter option: ";
    cin >>option;
    switch(option)
    {
        case 1:
            cout <<"\nStudent name: Abdul Haseeb\nFather name: Abdul Rauf\nCNIC: 34602-xxxxxxx-3\nProgram: BSCS"<<endl;
            break;
        case 2:
            cout <<"\nStudent Attendence: 85%"<<endl;
            break;
        case 3:
            cout <<"\nStudent result\nProgramming fundatmentals: 86\nEnglish: 98"<<endl;
            break;
        case 4:
            cout <<"\nStudent Fee status: \nPaid: 75000\nUnpaid 75000"<<endl;
            break;
        default:
            cout <<"\nInvalid Choice"<<endl;
    }

    cout <<"\nLab task 8: Currency Converter"<<endl<<endl;

    cout <<"************************************"<<endl;
    cout <<"*        Currency Converter        *"<<endl;
    cout <<"************************************"<<endl;
    cout <<"* 1. In Dirham                     *"<<endl;
    cout <<"* 1. In Riyal                      *"<<endl;
    cout <<"* 1. In USD Dollar                 *"<<endl;
    cout <<"* 1. In Iranian Riyal              *"<<endl;
    cout <<"************************************"<<endl;
    int amount, curOpt;  //CurOpt = Currency Option
    cout <<"ENter choice: ";
    cin >>curOpt;
    cout <<"Enter amount in PKR: ";
    cin >>amount;
    switch(curOpt)
    {
        case 1:
            cout <<"Converted amount: "<<amount * 0.013<<"Dirham"<<endl;
            break;
        case 2:
            cout <<"Converted amount: "<<amount * 0.014<<"Riyal"<<endl;
            break;
        case 3: 
            cout <<"Converted amount: "<<amount * 0.0036<<"USD Dollar"<<endl;
            break;
        case 4: 
            cout <<"Converted amount: "<<amount * 6123.62<<"Iranian Riyal"<<endl;
            break;
        default:
            cout <<"Invalid choice"<<endl;                
    }


    cout <<"\nLab task 9: Movie Ticket Category"<<endl<<endl;
    cout <<"************************************"<<endl;
    cout <<"*        Movie Ticket Catagory     *"<<endl;
    cout <<"************************************"<<endl;
    cout <<"* 1. Child                         *"<<endl;
    cout <<"* 2. Student                       *"<<endl;
    cout <<"* 3. Adult                         *"<<endl;
    cout <<"* 4. Senior Citizen                *"<<endl;
    cout <<"************************************"<<endl;
    cout <<"Enter 1 for child\nEnter 2 for Student\nEnter 3 for Adult\nEnter 4 for Senior Citizen"<<endl;
    int catagory, ticket;
    cout <<"Enter catagory: ";
    cin >>catagory;
    cout <<"Enter number of tickets: ";
    cin >>ticket;
    switch(catagory)
    {
        case 1:
            cout <<"Catagory: Child\nTickets: "<<ticket<<endl<<"Price: "<<ticket * 500<<endl;
            break;
        case 2:
            cout <<"Catagory: Student\nTickets: "<<ticket<<endl<<"Price: "<<ticket * 700<<endl;
            break;
         case 3:
            cout <<"Catagory: Adult\nTickets: "<<ticket<<endl<<"Price: "<<ticket * 1000<<endl;
            break;
        case 4:
            cout <<"Catagory: Senior Citizen\nTickets: "<<ticket<<endl<<"Price: "<<ticket * 1500<<endl;
            break;
        default:
            cout <<"Invalid chooice"<<endl;    

    }


    cout <<"\nLab task 10: University Service Menu"<<endl<<endl;
    cout << "**********************************"<<endl;
    cout << "* 1. Admission Inquiry           *"<<endl;
    cout << "* 2. Fee Submission              *"<<endl;
    cout << "* 3. Course Registration         *"<<endl;
    cout << "* 4. Transcript Request          *"<<endl;
    cout << "* 5. Student ID Card             *"<<endl;
    cout << "* 6. Exit                        *"<<endl;
    cout <<"***********************************"<<endl;
    int choMenu;
    cout << "\nEnter service number: ";
    cin >> choMenu;

    switch (choMenu)
    {
        case 1:
            cout <<"Selected Service: Admission Inquiry"<<endl;
            cout <<"Your inquiry has been submitted successfully."<<endl;
            break;
        case 2:
            cout <<"Selected Service: Fee Submission"<<endl;
            cout <<"Your fee submission request has been received."<<endl;
            break;
        case 3:
            cout <<"Selected Service: Course Registration"<<endl;
            cout <<"Your registration request has been submitted successfully."<<endl;
            break;
        case 4:
            cout <<"Selected Service: Transcript Request"<<endl;
            cout <<"Request submitted successfully."<<endl;
            break;
        case 5:
            cout <<"Selected Service: Student ID Card"<<endl;
            cout <<"Your ID card request has been submitted successfully."<<endl;
            break;
        case 6:
            cout <<"Thank you for using University Services!"<<endl;
            break;
        default:
            cout <<"Invalid selection!"<<endl;
    }

    return 0;
}

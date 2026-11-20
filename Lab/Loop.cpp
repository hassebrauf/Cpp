#include<iostream>
using namespace std;

int main()
{
    cout <<"Task 1: Students Marks Entry"<<endl<<endl;
    int stu, marks, total, i;
    float avg;
    cout <<"Enter the number of students: ";
    cin >> stu;
    total = 0;
    i = 1;
    while (i <= stu)
    {
        cout <<"Enter marks for student "<<i<<": ";
        cin >> marks;
        total += marks;
        i++;
    }
    avg = (float)total / stu;
    cout <<"Total marks: "<<total<<endl;
    cout <<"Average marks: "<<avg<<endl;


    cout <<"Task 2: Grocery Shopping Total"<<endl<<endl;
    int price, total2;
    cout <<"Enter 0 when all items have been entered."<<endl;
    cout <<"Enter the price of the item: ";
    cin >>price;
    total2 = 0;
    while(price != 0)
    {
        total2 = total2 + price;
        cout <<"Enter the price of the item: ";
        cin >>price;
    }
    cout <<"Total cost: "<<total2<<endl;

    cout <<"Task 3: Number analysis"<<endl<<endl;
    int num, sum, count;
    cout <<"Enter -1 for stop the program."<<endl;
    cout <<"Enter a number: ";
    cin >> num;
    sum = 0;
    count = 0;
    while(num != -1)
    {
        sum += num;
        count++;
        cout <<"Enter a number: ";
        cin >> num;
    }
    cout <<"Sum: "<<sum<<endl;
    cout <<"Count: "<<count<<endl;

    cout << "Task 4: ATM Transactions" << endl << endl;
    cout << "Enter 1 for deposit, 2 for withdrawal, 3 for exit" << endl;

    int withdrawal, deposit, balance, choice;
    balance = 50000;

    while (true)
    {
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1)
        {
            cout << "Enter the amount to deposit: ";
            cin >> deposit;
            balance += deposit;
            cout << "New balance: " << balance << endl;
        }
        else if (choice == 2)
        {
            cout << "Enter the amount to withdraw: ";
            cin >> withdrawal;

            if (withdrawal <= balance)
            {
                balance -= withdrawal;
                cout << "New balance: " << balance << endl;
            }
            else
            {
                cout << "Insufficient balance." << endl;
            }
        }
        else if (choice == 3)
        {
            cout << "Thank you!" << endl;
            break;
        }
        else
        {
            cout << "Invalid choice." << endl;
        }
    }

    cout <<"Lab task 5: Password Attempts"<<endl<<endl;
    cout <<"Enter the correct password. You have 3 attempts."<<endl;
    int password = 6789;
    int attempt = 0;
    while(attempt < 3)
    {
        int userInput;
        cout <<"Enter password: ";
        cin >> userInput;

        if(userInput == password)
        {
            cout <<"Access granted."<<endl;
            break;
        }
        else
        {
            attempt++;
            cout <<"Incorrect password. Attempts left: "<<3 - attempt<<endl;
            cout <<"Access denied."<<endl;
        }
    }

    cout <<"Lab task 6: Multiplication Table Generator"<<endl<<endl;
    int tab, end, j;
    cout <<"Enter the table number: ";
    cin >>tab;
    cout <<"Enter ending number: ";
    cin >>end;
    j = 0;
    while(j <= end)
    {
        cout << tab << " x " << j << " = " << tab * j << endl;
        j++;
    }

    cout <<"Lab task 7: Resturant Order"<<endl<<endl;

    int choice2, quantity, total7 = 0;
    char again;
    cout <<"**********************************"<<endl;
    cout <<"*       Resturant Menu           *"<<endl;
    cout <<"**********************************"<<endl;
    cout <<"* 1. Pizza: Rs. 1999             *"<<endl;
    cout <<"* 2. Burger: Rs. 499             *"<<endl;
    cout <<"* 3. Pasta: Rs. 799              *"<<endl;
    cout <<"* 4. Fries: Rs. 299              *"<<endl;
    cout <<"**********************************"<<endl;
    do
    {
        cout <<"Enter Choice: ";
        cin >> choice2;
        cout <<"Enter Quantity: ";
        cin >> quantity;
        switch(choice2)
        {
            case 1:
                total7 += 1999 * quantity;
                cout <<"Total Bill: "<<total<<endl;
                break;
            case 2:
                total7 += 499 * quantity;
                cout <<"Total Bill: "<<total<<endl;
                break;
            case 3:
                total7 += 799 * quantity;
                cout <<"Total Bill: "<<total<<endl;
                break;
            case 4:
                total7 += 299 * quantity;
                cout <<"Total Bill: "<<total<<endl;
                break;
            default:
                cout <<"Invalid choice."<<endl;
                break;
        }
        cout <<"Do you want to order again? (y/n): ";
        cin >>again;
    }while(again == 'y' || again == 'Y');
    cout <<"Final Bill: "<<total<<endl;


    cout <<"Lab task 8: Student Registration"<<endl<<endl;
    cout <<"********************************"<<endl;
    cout <<"*      Available Courses       *"<<endl;
    cout <<"********************************"<<endl;
    cout <<"* 1. Programming Fundamentals   *"<<endl;
    cout <<"* 2. Discrete Structure        *"<<endl;
    cout <<"* 3. English                   *"<<endl;
    cout <<"* 4. AICT                      *"<<endl;
    cout <<"********************************"<<endl;
    int slect, count8  = 0;
    char reverse;
    do{
        cout <<"Slect Course: ";
        cin >>slect;
        switch(slect)
        {
            case 1:
                cout <<"Slected course: Programming Fundamentals"<<endl;
                count8++;
                break;
            case 2:
                cout <<"Slected course: Discrete Structure"<<endl;
                count8++;
                break;
            case 3:
                cout <<"Slected course: English"<<endl;
                count8++;
                break;
            case 4:
                cout <<"Slected course: AICT"<<endl;
                count8++;
                break;
            default: 
                cout <<"Invalid course"<<endl;                 
        }
        cout <<"Add another course ? (Y/N): ";
        cin >>reverse;

    }while(reverse == 'y' || reverse == 'Y');
    cout <<"Course slected: "<<count<<endl;

    cout <<"Task 9: Saving Caluclators"<<endl<<endl;
    int target, savings, totalSavings, months;
    totalSavings = 0;
    months = 0;
    cout <<"Enter target saving amount: ";
    cin >>target;
    do
    {
        cout <<"Monthly saving: ";
        cin >>savings;
        totalSavings += savings;
        months ++;
    }while(totalSavings < target);
    cout <<"Total saving amount is Rs. "<<totalSavings<<endl;
    cout <<"Months required: "<<months<<endl;

    cout <<"Task 10: Menu-Driven Student Portal"<<endl<<endl;
    int select;
    cout <<"******************************"<<endl;
    cout <<"*      Student Portal        *"<<endl;
    cout <<"******************************"<<endl;
    cout <<"* 1. Student Information     *"<<endl;
    cout <<"* 2. Attendance              *"<<endl;
    cout <<"* 3. Fee Status              *"<<endl;
    cout <<"* 4. Exit                    *"<<endl;
    cout <<"******************************"<<endl;
    do
    {
        cout <<"Select Options: ";
        cin >>select;
        switch(select)
        {
            case 1:
                cout <<"Student name: Abdul Haseeb\nDepartment: BSCS\nSection: C\nRoll No. 105"<<endl;
                break;
            case 2: 
                cout <<"Attendance 85%"<<endl;
                break;
            case 3: 
                cout <<"Fee status: Paid"<<endl;
                break;
            case 4:
                cout <<"Student portal closed"<<endl;
                break;
            default:
                cout <<"Error: Invalid choice. Please select another option"<<endl;    
        }
    }while(select != 4);

    return 0;
}
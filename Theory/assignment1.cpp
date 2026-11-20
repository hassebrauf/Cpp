#include<iostream>
using namespace std;
// double calculateDiscount(double amount);      // Task 11
void updateSalary(double salary);             // Task 12
bool isPrime(int n);                          // Task 13
double calculateAverage(int marks1, int marks2, int marks3);         //Task 14
char calculateGrade(double average);            // Task 14 
bool isPassed(double average);                   // Task 14
double caluclateBill(int rate, int days, int discount);      // Task 15
double calculateDiscount(double total, double discount);     // Task 17
int main()
{
    // cout <<"Task 1: Electricity Bill Calculator"<<endl<<endl;
    // int units, bill;
    // cout <<"Enter consume units: ";
    // cin >>units;
    // if(units <= 100){
    //     bill = units * 12;
    // }
    // else if(units <= 300)
    // {
    //     bill = units * 15;
    // }
    // else 
    //     bill = units * 20;
    // cout <<"Your final bill is "<<bill<<endl;

    // cout <<"Task 2: University Admission Eligibility"<<endl<<endl;
    // int score, marks;
    // cout <<"Enter your test-score : ";
    // cin >>score;
    // cout <<"Enter your marks in percentage: ";
    // cin >>marks;
    // if(marks >= 50){
    //     if(marks >=50){
    //         if(score >= 70){
    //             cout <<"Qualified for schlorship"<<endl;
    //         }
    //         else{
    //             cout <<"waiting list"<<endl;
    //         }
    //     }
    //     else if(marks >= 60){
    //         if (score >= 50){
    //             cout <<"Admission confirmed"<<endl;
    //         }
    //         else{
    //             cout <<"Waiting list"<<endl;
    //         }
    //     }
    //     else{
    //         cout <<"Waiting list"<<endl;
    //     }
    // }
    // else{
    //     cout <<"Rejected"<<endl;
    // }

    // cout <<"Task 3: Smart Parking System"<<endl<<endl;
    // cout <<"**********************************"<<endl;
    // cout <<"*       Types of cars            *"<<endl;
    // cout <<"**********************************"<<endl;
    // cout <<"* 1. Motorcycle                  *"<<endl;
    // cout <<"* 2. Car                         *"<<endl;
    // cout <<"* 3. Van                         *"<<endl;
    // cout <<"* 4. Bus                         *"<<endl;
    // cout <<"**********************************"<<endl;
    // int type, hours, charges;
    // charges = 0;
    // cout <<"Enter your care type: ";
    // cin >>type;
    // cout <<"Enter parking hours: ";
    // cin >>hours;
    // switch(type)
    // {
    //     case 1:
    //         charges = hours * 50;
    //         break;
    //     case 2:
    //         charges = hours * 100;
    //         break;
    //     case 3: 
    //         charges = hours * 150;
    //         break;
    //     case 4:
    //         charges = hours * 250;
    //         break;
    //     default:
    //         cout <<"You choose wrong type of car"<<endl;
    // }
    // cout <<"Your final charges is: "<<charges<<endl;

    // cout <<"Task 4: Student Performance"<<endl<<endl;
    // int marks;
    // cout <<"Enter your marks: ";
    // cin >>marks;
    // if(marks >= 0 && marks <= 100){
    //     cout <<"Result: "<<(marks >= 50 ? "Passed" : "Fail")<<endl;
    //     cout <<"Merit: "<<(marks >= 90 ? "Eligible for a merit certificate" : "Not eligible for a merit certificate")<<endl;
    // }
    // else{
    //     cout <<"Marks should be greater than and less than 100"<<endl;
    // }

    // cout <<"Task 5: Monthly Savings Analysis"<<endl<<endl;
    // int months, saving, totalSaving;
    // float average;
    // totalSaving = 0;
    // cout <<"Enter number of months: ";
    // cin >>months;
    // for(int i = 1; i <= months; i++)
    // {
    //     cout <<"Enter the saving amount in " <<i<<" month: ";
    //     cin >>saving;
    //     totalSaving = totalSaving + saving;
    // }
    // average = totalSaving / months;
    // cout <<"Your saving amount is "<<totalSaving<<endl;
    // cout <<"Your average saving is "<<average;
    
    // cout <<"Task 6: Examination Result Pattern"<<endl<<endl;
    // int stds, subj, marks, totalMarks, avgMarks, classTotal, classAvg;
    // classTotal = 0;
    // cout <<"Enter number of students: ";
    // cin >>stds;
    // cout <<"Enter number of subjects: ";
    // cin >>subj;
    // for(int i = 1; i <= stds; i++)
    // {
    //     cout <<"student: "<<i<<endl;
    //     totalMarks = 0;
    //     bool pass= true;
    //     for(int j = 1; j <= subj; j++)
    //     {
    //         cout <<"Enter marks of subject "<<j<<" : ";
    //         cin >>marks;
    //         totalMarks = totalMarks + marks;
    //         if(marks < 50)
    //             pass = false;
    //     }
    //     avgMarks = float(totalMarks)/ subj;
    //     classTotal = classTotal + totalMarks;
    //     cout <<"Total marks = "<<totalMarks<<endl;
    //     cout <<"Average marks = "<<avgMarks<<endl;
    //     if(pass == true){
    //         cout <<"Passed"<<endl;
    //     }
    //     else{
    //         cout <<"Fail"<<endl;
    //     }
    // }    
    // classAvg = float(classTotal) / (stds * subj);
    // cout <<"Class average: "<<classAvg<<endl;
    
    //     cout <<"Task 7: ATM Withdrawal simulation"<<endl<<endl;
    // int balance, withdraw;
    // balance = 20000;
    // while(balance > 0)
    // {
    //     cout <<"Available amount: "<<balance<<endl;
    //     cout <<"Enter amount of withdrawal: ";
    //     cin >>withdraw;
    //     if (withdraw == 0){
    //         cout <<"Transection stopped"<<endl;
    //         break;
    //     }
    //     else if(withdraw < 0){
    //         cout <<"Invalid amount"<<endl;
    //     }
    //     else if(withdraw > balance){
    //         cout <<"Insuficent balance"<<endl;
    //     }
    //     else{
    //         balance = balance - withdraw;
    //     }
    //     cout <<"Withdrawal successful"<<endl;
    //     cout <<"Balance left: "<<balance<<endl;
    // }
    // if(balance == 0){
    //     cout <<"Your balance is zero"<<endl;
    // }
    
    // cout <<"Task 8: Menu-Driven Calculator"<<endl<<endl;
    // int choice, num1, num2;
    // choice = 0;
    // while(choice != 5)
    // {
    //     cout <<"*******************************"<<endl;
    //     cout <<"*        Caluclator           *"<<endl;
    //     cout <<"*******************************"<<endl;
    //     cout <<"* 1. Addition                 *"<<endl;
    //     cout <<"* 2. Subtraction              *"<<endl;
    //     cout <<"* 3. Multiplication           *"<<endl;
    //     cout <<"* 4. Division                 *"<<endl;
    //     cout <<"* 5. Exit                     *"<<endl;
    //     cout <<"*******************************"<<endl;
    //     cout <<"Enter your coice: ";
    //     cin >>choice;
    //     if(choice >= 1 && choice <= 4){
    //         cout <<"Enter 1st number: ";
    //         cin >>num1;
    //         cout <<"Enter 2nd number: ";
    //         cin >>num2;
    //     }
    //     switch(choice)
    //     {
    //         case 1:
    //             cout <<"Addition: "<<num1 + num2<<endl;
    //             break;
    //         case 2:
    //             cout <<"Subtraction: "<<num1 - num2<<endl;
    //             break;
    //         case 3:
    //             cout <<"Multiplication: "<<num1 * num2<<endl;
    //             break;
    //         case 4:
    //             if(num2 != 0){
    //                 cout <<"Addition: "<<num1 / num2<<endl;
    //             } else{
    //                 cout <<"Division by zero is not possible"<<endl;
    //             }
    //             break;
    //         case 5:
    //             cout <<"Calculator closed"<<endl;
    //             break;
    //         default:
    //             cout <<"Your enter wrong choice"<<endl;
    //     }
    // }

    // cout <<"Task 9: Digit Analysis"<<endl<<endl;
    // int num, digit, count, sum, reverse, original;
    // count = 0;
    // sum = 0;
    // reverse = 0;
    // cout <<"Enter number: ";
    // cin >>num;
    // original = num;
    // while(num > 0)
    // {
    //     digit = num % 10;
    //     count++;
    //     sum = sum + digit;
    //     reverse = reverse * 10 + digit;
    //     num = num / 10;
    // }
    // cout <<"Number of digit: "<<count<<endl;
    // cout <<"Sum of the number is: "<<sum<<endl;
    // cout <<"Reverse of number is: "<<reverse<<endl;
    // if(original == reverse){
    //     cout <<"Palindrome status Yes"<<endl;
    // } else{
    //     cout <<"Palindrome status No"<<endl;
    // }

    // cout <<"Task 10: Multiplication Table"<<endl<<endl;
    // int s, e, i, t;
    // cout <<"Enter strating number: ";
    // cin >>s;
    // cout <<"Enter ending number: ";
    // cin >>e;
    // for(i = s; i <= e; i++)
    // {
    //     cout <<"Table of "<<i<<" :"<<endl;
    //     for(t = 1; t <= 10; t++)
    //     {
    //         cout <<i<<" * "<<t<<" = "<<i * t<<endl;
    //     }
    // }

    // cout <<"Task 11: Discount Calculator"<<endl<<endl;
    // int purchaseAmount, discount, finalAmount;
    // cout <<"Enter purchase amount: ";
    // cin >>purchaseAmount;
    // discount = calculateDiscount(purchaseAmount);
    // finalAmount = purchaseAmount - discount;
    // cout <<"Discounted amount is "<<discount<<endl;
    // cout <<"Final payable amount is: "<<finalAmount<<endl;
    // cout <<"Final purchase amount is "<<finalAmount<<endl;

    // cout <<"Task 12: Employee Salary Update"<<endl<<endl;
    // int empSalary;
    // cout <<"Enter employee salary: ";
    // cin >>empSalary;
    // cout <<"Salaray before update is: "<<empSalary<<endl;
    // updateSalary(empSalary);

    // cout <<"Task 13: Prime Number Checker"<<endl<<endl;
    // int checkNum;
    // cout <<"Enter a number: ";
    // cin >>checkNum;
    // if(isPrime(checkNum)){
    //     cout <<checkNum<<" is prime"<<endl;
    // }
    // else{
    //     cout <<checkNum<<" is not prime"<<endl;
    // }

    // cout <<"Task 14: Student Grade Analyzer"<<endl<<endl;
    // int marks1, marks2, marks3, sum;
    // cout <<"Enter the marks of 3 subjects: ";
    // cin >>marks1>>marks2>>marks3;
    // sum = marks1 + marks2 + marks3;
    // double average = calculateAverage(marks1, marks2, marks3);
    // char grade = calculateGrade(average);
    // bool status = isPassed(average);
    // cout <<"Total marks: "<<sum<<endl;
    // cout <<"Average: "<<average<<endl;
    // cout <<"Grade: "<<grade<<endl;
    // if(status == true){
    //     cout <<"Passing status: Pass"<<endl;
    // }
    // else{
    //     cout <<"Passing status: Fail"<<endl;
    // }

    // cout <<"Task 15: Hospital Patient Billing System"<<endl<<endl;
    // int patientCatagory, days, dailyRate, discount, totalBill;
    // char choice = 'y';
    // while(choice == 'y' || choice == 'Y')
    // {
    //     cout <<"**************************************"<<endl;
    //     cout <<"*       Patient catagories           *"<<endl;
    //     cout <<"**************************************"<<endl;
    //     cout << "* 1. General                        *"<<endl;
    //     cout << "* 2. Senior Citizen                 *"<<endl;
    //     cout << "* 3. Emergency                      *"<<endl;
    //     cout <<"**************************************"<<endl;
    //     cout <<"Enter your catagory: ";
    //     cin >>patientCatagory;
    //     cout <<"Enter number of days: ";
    //     cin >>days;
    //     discount = 0;
    //     switch(patientCatagory)
    //     {
    //         case 1:
    //             dailyRate = 2000;
    //             break;
    //         case 2:
    //             dailyRate = 1500;
    //             if(days > 5){
    //                 discount = 10;
    //             }
    //             break;
    //         case 3:
    //             dailyRate = 4000;
    //             break;
    //         default:
    //             cout <<"Invalid catagory"<<endl;
    //     }
    //     if (patientCatagory >= 1 && patientCatagory <= 3){
    //         if (days > 0){
    //             totalBill = caluclateBill(dailyRate, days, discount);
    //             cout << "Number of days: " << days << endl;
    //             cout << "Daily charges: Rs. " << dailyRate << endl;
    //             cout << "Discount: " << discount << "%" << endl;
    //             cout << "Final Bill: Rs. " << totalBill << endl;
    //         }
    //         else{
    //             cout << "Invalid number of days!" << endl;
    //         }
    //     }
    //     cout <<"Do you want to caluclate the bill of another Patient? (y/n): ";
    //     cin >>choice;
    // }
    // cout <<"System Closed"<<endl;

    // cout <<"Task 16: Number Guessing Game"<<endl<<endl;
    // int num = 37;
    // int guessNum, attempt;
    // cout <<"You have only 7 attempts for guessing the number"<<endl;
    // attempt = 0;
    // while(attempt < 7)
    // {
    //     cout <<"Guess the number: ";
    //     cin >>guessNum;
    //     if(guessNum < 1 || guessNum > 100){
    //         cout <<"Enter number between 1 and 100"<<endl;
    //         continue;
    //     }
    //     attempt++;
    //     if(guessNum == num){
    //         cout <<"Correct guess. game over"<<endl;
    //         break;
    //     }
    //     else if(guessNum > num){
    //         cout <<"Too High"<<endl;
    //     }
    //     else {
    //         cout <<"Too Low"<<endl;
    //     }
    //     cout <<"You have "<<7 - attempt<<" attempts left"<<endl;
    // }
    // if(attempt == 7 && guessNum != num){
    //     cout <<"Game over. Correct number is "<<num<<endl;
    // }

    cout <<"Task 17: Shopping Cart and Checkout"<<endl<<endl;
    int price, quantity, choice,subtotal, discount, discountAmount, discountedTotal, delivery, finalAmount;
    subtotal = 0;
    discount = 0;
    delivery = 0;
    while(true)
    {
        cout <<"Enter item proce (o to stop): ";
        cin >>price;
        if(price == 0)
            break;
        if(price < 0){
            cout <<"Invalid chocie"<<endl;
            continue;
        }
        cout <<"Enter quantity: ";
        cin>>quantity;
        if(quantity <= 0){
            cout <<"Invalid quamtity"<<endl;
            continue;
        }
        subtotal = subtotal + (price * quantity);
        cout <<"Slect discount"<<endl;
        cout <<"1. No discount"<<endl;
        cout <<"2. 5% discount"<<endl;
        cout <<"3.10% discount"<<endl;
        cout <<"Enter your choice: ";
        cin >>choice;
        switch(choice)
        {
            case 1:
                discount = 0;
                break;
            case 2:
                discount = 5;
                break;
            case 3:
                discount = 10;
                break;
            default:
                cout <<"Invalid choice"<<endl;
        }
    }
    discountedTotal = calculateDiscount(subtotal, discount);
    delivery = (discount >= 5000) ? 0: 200;
    finalAmount = discountedTotal + delivery;
    cout <<"       Customer Bill"<<endl;
    cout <<"SUbtotal: "<<subtotal<<endl;
    cout <<"Discount: "<<discount<<"%"<<endl;
    cout <<"Delivery charges: "<<delivery<<endl;
    cout<<"Final payable amount: "<<finalAmount;
    
    return 0;
}
// double calculateDiscount(double amount){            // Task 11
//     if(amount >= 5000){
//         return amount = amount * 0.10;
//     }
//     else{
//         return 0;
//     }
// }
void updateSalary(double salary){             // Task 12
    int sum, increase;
    increase = salary * 0.10;
    sum = salary + increase;
    cout <<"Salary after inceasing 10% is: "<<sum;
}
bool isPrime(int n){                         // Task 13
    if(n <= 1){
        return false;
    }
    if(n == 2){
        return true;
    }
    for(int i = 2; i < n; i++){
        if(n % i == 0){
            return false;
        }
    }
    return true;
}
double calculateAverage(int marks1, int marks2, int marks3){         // Task 14
    return (marks1 + marks2 + marks3) / 3;
}
char calculateGrade(double average){                        // Task 14
    if(average >= 80)
        return 'A';
    else if(average >= 70)
        return 'B';
    else if(average >= 60)
        return 'C';
    else if(average >= 50)
        return 'D';
    else
        return 'F';
}
bool isPassed(double average){                      // Task 14
    if(average >= 50)
        return true;
    else 
        return false;
}
double caluclateBill(int rate, int days, int discount){                 // Task 15
    int totalBill, disAmount;
    totalBill = days * rate;
    disAmount = totalBill * discount / 100;
    return totalBill - disAmount;
}
double calculateDiscount(int total, int discount)                // Task 16
{
    return total - (total * discount / 100);
}
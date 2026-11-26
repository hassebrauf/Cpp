#include<iostream>
using namespace std;
int main()
{
    cout <<"1D Array"<<endl<<endl;;
    cout <<"Task 1"<<endl<<endl;
    int marks[10];
    int failed, passed, total, highest, lowest;
    float avg;
    total = 0;
    passed = 0;
    failed = 0;
    for(int i = 0; i < 10; i++){
        cout <<"Enter marks of student "<<i + 1<<" : ";
        cin >>marks[i];
    }
    highest = marks[0];
    lowest = marks[0];
    cout <<"Student marks"<<endl;
    for(int i = 0; i < 10; i++){
        cout <<"Student "<<i + 1<<" : "<<marks[i]<<endl;
        total += marks[i];
        if(marks[i] > highest){
            highest = marks[i];
        }
        if(marks[i] < lowest){
            lowest = marks[i];
        }
        if(marks[i] >= 50){
            passed++;
        } else{
            failed++;
        }
    }
    avg = total / 10.0;
    cout <<"Class result"<<endl;
    cout <<"Total marks: "<<total<<endl;
    cout <<"Highest marks: "<<highest<<endl;
    cout <<"Lowest marks: "<<lowest<<endl;
    cout <<"Average: "<<avg<<endl;
    cout <<"Passed students: "<<passed<<endl;
    cout <<"Failed students: "<<failed<<endl;

    cout <<"Task 2"<<endl<<endl;
    int sales[7];
    int highestSales, lowestSales, totalSales;
    float dailyAvg;
    totalSales = 0;
    for(int i = 0; i < 7; i++){
        cout <<"Enter sales of day "<<i + 1<<" : ";
        cin >>sales[i];
        totalSales += sales[i];
    }
    highestSales = sales[0];
    lowestSales = sales[0];
    for(int i = 0; i < 7; i++){
        if(sales[i] > highestSales){
            highestSales = sales[i];
        }
        if(sales[i] < lowestSales){
            lowestSales = sales[i];
        }
    }
    dailyAvg = totalSales / 7.0;
    cout <<"Sales Summary"<<endl;
    cout <<"Total weekly sales is: Rs. "<<totalSales<<endl;
    cout <<"Avarage sales is: Rs. "<<dailyAvg<<endl;
    cout <<"Highest sale is: Rs. "<<highestSales<<endl;
    cout <<"Lowest sale is: Rs. "<<lowestSales<<endl;

    cout <<"Task 3"<<endl<<endl;
    int salaries[8];
    int updateSalary, highestSalary, earningInLacs;
    earningInLacs = 0;
    for(int i = 0; i < 8; i++){
        cout <<"Enter salary of employee "<<i + 1<<" : ";
        cin >>salaries[i];
    } 
    highestSalary = salaries[0] * 1.10;
    for(int i = 0; i < 8; i++){
        updateSalary = salaries[i] * 0.10;
        updateSalary += salaries[i];
        cout <<"Salary of employee " <<i + 1<<" after inceasing 10% is: "<<updateSalary<<endl;
        if(updateSalary > highestSalary){
            highestSalary = updateSalary;
        }
        if(updateSalary > 100000){
            earningInLacs++;
        }
    }
    cout <<"Highest salary is: "<<highestSalary<<endl;
    cout <<"Employes that are earning in lacs are: "<<earningInLacs<<endl;

    cout <<"Task 4"<<endl<<endl;
    int stock[10] = {5, 8, 10, 12, 16, 18, 20, 22, 26, 28};
    int productNo, quantitySold, highestStock, highestProduct;
    highestStock = stock[0];
    highestProduct = 1;
    cout <<"ENter product number: ";
    cin >>productNo;
    cout <<"Enter sold quantities: ";
    cin >>quantitySold;
    if(productNo >= 1 && productNo <= 10){
        if(quantitySold <= stock[productNo - 1]){
            stock[productNo - 1] -= quantitySold;
            cout <<"Stock updates"<<endl;
        } else{
            cout <<"Insufficient Stock"<<endl;
        }
    } else{
        cout <<"Invalid product number"<<endl;
    }
    cout <<"Products with stock below 5"<<endl;
    for(int i= 0; i < 10; i++){
        if(stock[i] < 5){
            cout <<"Product "<<i + 1<<" : "<<stock[i]<<" units"<<endl;
        }
    }
    for(int i= 0; i < 10; i++){
        if(stock[i] > highestStock){
            highestStock = stock[i];
            highestProduct = i + 1;
        }
    }
    cout <<"Product with highest stock: Product "<<highestProduct<<endl;
    cout <<"Available stock: "<<highestStock<<" units"<<endl;

    cout <<"Task 5"<<endl<<endl;
    int temp[7];
    int highTemp, lowTemp, days, aboveAvgTemp, totalTemp;
    float avgTemp;
    days = 0;
    totalTemp = 0;
    for(int i = 0; i < 7; i++){
        cout <<"Enter day "<<i + 1<<" temp: ";
        cin >>temp[i];
        totalTemp += temp[i];
    }
    avgTemp = totalTemp / 7.0;
    highTemp = temp[0];
    lowTemp = temp[0];
    for(int i = 0; i < 7; i++){
        if(temp[i] > highTemp){
            highTemp = temp[i];
        }
        if(temp[i] < lowTemp){
            lowTemp = temp[i];
        }
        if(temp[i] > 35){
            days++;
            cout <<"Day "<<i + 1<<" temp is above 35 and temp is: "<<temp[i]<<endl;
        }
    }
    cout <<"Highest Temp: "<<highTemp<<endl;
    cout <<"Lowest Temp: "<<lowTemp<<endl;
    cout <<"Avg Temp: "<<avgTemp<<endl;
    cout <<"Days above 35C: "<<days<<endl;

    cout <<"Task 6"<<endl<<endl;
    int seats[10], seatNo, bookedSeats;
    seats[10] = {0};
    bookedSeats = 0;
    cout <<"===== CINEMA SEAT BOOKING SYSTEM ====="<<endl;
    cout <<"Enter seat number (1-10): ";
    cin >>seatNo;
    if (seatNo >= 1 && seatNo <= 10)
    {
        if (seats[seatNo - 1] == 0)
        {
            seats[seatNo - 1] = 1;
            cout <<"Seat "<<seatNo<<" booked successfully!"<<endl;
        } else{
            cout <<"Sorry! This seat is already booked."<<endl;
        }
    } else{
        cout <<"Invalid seat number!"<<endl;
    }
    cout << "Available seats: ";
    for (int i = 0; i < 10; i++)
    {
        if (seats[i] == 0)
        {
            cout <<i + 1<<" ";
        }
    }
    for (int i = 0; i < 10; i++)
    {
        if (seats[i] == 1)
        {
            bookedSeats++;
        }
    }
    cout <<"\nTotal booked seats: "<<bookedSeats<<endl;
    return 0;
}
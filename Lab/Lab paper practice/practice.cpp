#include<iostream>
using namespace std;
int countHighSales(int sales[], int average);          //Q1
int countActiveDays(int steps[], double avg);          //Q2 
int countHotDays(int temp[], double avg);              //Q3
int countBusyDays(int counts[], double avg);           //Q4
int main()
{
//     cout <<"Question 1: Weekly Sales Management System"<<endl<<endl;
    // int sales[7];
    // int total = 0;
    // double avg = 0;
    // bool entered = false;
    // int choice;
    // do{
    //     cout <<"1. Enter weekly sales"<<endl;
    //     cout <<"2. Average and days above avrage"<<endl;
    //     cout <<"3. Highest and lowest sales"<<endl;
    //     cout <<"4. Exit"<<endl;
    //     cout <<"Enter choice: ";
    //     cin >>choice;
    //     switch(choice)
    //     {
    //         case 1:
    //             total = 0;
    //             for(int i = 0; i < 7; i++){
    //                 do{
    //                     cout <<"Enter sales for day: "<<i + 1;
    //                     cin >>sales[i];
    //                     if(sales[i] < 0){
    //                         cout <<"Negative numbers are not allowed"<<endl;
    //                     }
    //                 }while(sales[i] < 0);
    //                 total += sales[i];
    //             }
    //             avg = total / 7.0;
    //             entered = true;
    //             break;
    //         case 2:
    //             if(!entered){
    //                 cout <<"Sales are not entered yet"<<endl;
    //             }
    //             else{
    //                 cout <<"Avrage: "<<avg<<endl;
    //                 cout <<"Days above average is: "<<countHighSales(sales, avg)<<endl;
    //             }
    //             break;
    //         case 3: {                      
    //             if(!entered){
    //                 cout <<"Sales are not entered yet"<<endl;
    //             }
    //             else{
    //                 int high = 0, low = 0;
    //                 for(int i = 1; i < 7; i++){
    //                     if(sales[i] > sales[high]){
    //                         high = i;
    //                     }
    //                     if(sales[i] < sales[low]){
    //                         low = i;
    //                     }
    //                 }
    //                 cout <<"Highest: Day "<<high + 1<<" = "<<sales[high]<<endl;
    //                 cout <<"Lowest: Day "<<low + 1<<" = "<<sales[low]<<endl;
    //             }
    //             break;
    //         }
    //         case 4:
    //             cout <<"Thank you"<<endl;
    //             break;
    //         default:
    //             cout <<"Invalid choice"<<endl;
    //     }
    // }while(choice != 4);

    // cout <<"Question 2: Weekly Step Tracker"<<endl<<endl;
    // int steps[7];
    // int choice, total = 0;
    // double avg;
    // bool entered = false;
    // do{
    //     cout <<"1. Enter weekly steps"<<endl;
    //     cout <<"2. Weekly average and number of days above average"<<endl;
    //     cout <<"3. Weekly average and number of days above average"<<endl;
    //     cout <<"4. Exit"<<endl;
    //     cout <<"Enter choice: ";
    //     cin >>choice;
    //     switch(choice)
    //     {
    //         case 1:
    //             total = 0;
    //             for(int i = 0; i <7; i++){
    //                 cout <<"Enter the steps of day "<<i + 1<<": ";
    //                 cin >>steps[i];
    //                 if(steps[i] < 0){
    //                     cout <<"Steps are not in negative numbers"<<endl;
    //                     continue;
    //                 }
    //                 total += steps[i];
    //             }
    //             avg = total / 7.0;
    //             entered = true;
    //             break;
    //         case 2:
    //             if(!entered){
    //                 cout <<"Steps are not entered yet"<<endl;
    //             }
    //             else{
    //                 cout <<"Average: "<<avg<<endl;
    //                 cout <<"Active days are "<<countActiveDays(steps, avg)<<endl;
    //             }
    //             break;
    //         case 3:
    //             if(!entered){
    //                 cout <<"Steps are not entered yet"<<endl;
    //             }
    //             else{
    //                 int most = 0, least = 0;
    //                 for(int i = 0; i < 7; i++){
    //                     if(steps[i] > steps[most]){
    //                         most = i;
    //                     }
    //                     if(steps[i] < steps[least]){
    //                         least = i;
    //                     }
    //                 }
    //                 cout <<"Most active days are: "<<most + 1<<" = "<<steps[most]<<endl;
    //                 cout <<"Least active days are: "<<most + 1<<" = "<<steps[least]<<endl;
    //             }
    //             break;
    //         case 4:
    //             cout <<"Thank you"<<endl;
    //             break;
    //         default:
    //             cout <<"Invalid choice"<<endl;
    //     }
    // }while(choice != 4);

    // cout <<"Question 3: Weekly Temperature Monitoring System"<<endl<<endl;
    // int temp[7];
    // int choice, total = 0;
    // double avg;
    // bool entered = false;
    // do{
    //     cout <<"1. Enter weekly temperatures"<<endl;
    //     cout <<"2. Weekly average and number of days above average"<<endl;
    //     cout <<"3. Hottest and coldest days"<<endl;
    //     cout <<"4. Exit"<<endl;
    //     cout <<"Enter your choice: ";
    //     cin >>choice;
    //     switch(choice)
    //     {
    //         case 1:
    //             total = 0;
    //             for(int i= 0; i < 7; i++){
    //                 cout <<"Enter the temperature of day "<<i + 1<<" : ";
    //                 cin >>temp[i];
    //                 if(temp[i] <= -10 || temp[i] >= 55){
    //                     cout <<"Temperature cann't be greater than 55 or less than -10"<<endl;
    //                     continue;
    //                 }
    //                 total += temp[i];
    //             }
    //             avg = total / 7.0;
    //             entered = true;
    //             break;
    //         case 2:
    //             if(!entered){
    //                 cout <<"Temperature have been not entered yet"<<endl;
    //             }
    //             else{
    //                 cout <<"Average: "<<avg<<endl;
    //                 cout <<"Number of days above average are: "<<countHotDays(temp, avg)<<endl;
    //             }
    //             break;
    //         case 3:
    //             if(!entered){
    //                 cout <<"Temperature have been not entered yet"<<endl;
    //             }
    //             else{
    //                 int hotDay = 0, coldDay = 0;
    //                 for(int i = 0; i < 7; i++){
    //                     if(temp[i] > temp[hotDay]){
    //                         hotDay = i;
    //                     }
    //                     if(temp[i] < temp[coldDay]){
    //                         coldDay = i;
    //                     }
    //                 }
    //                 cout <<"Hotest day is "<<hotDay + 1<<" = "<<temp[hotDay]<<endl;
    //                 cout <<"Coldest days is "<<coldDay + 1<<" = "<<temp[coldDay]<<endl;
    //             }
    //             break;
    //         case 4:
    //             cout <<"Thank you"<<endl;
    //             break;
    //         default:
    //             cout <<"Invalid choice"<<endl;
    //     }
    // }while(choice != 4);


    // cout <<"Question 4: Weekly Cafeteria Management System"<<endl<<endl;
    // int counts[7];
    // int choice, total = 0;
    // double avg;
    // bool entered = false;
    // do{
    //     cout <<"1. Weekly customer counts"<<endl;
    //     cout <<"2. Weekly average and number of days above average"<<endl;
    //     cout <<"3. Busiest and quietest days"<<endl;
    //     cout <<"4. Exit"<<endl;
    //     cout <<"Enter your choice: ";
    //     cin >>choice;
    //     switch(choice)
    //     {
    //         case 1:
    //             for(int i = 0; i < 7; i++){
    //                 cout <<"Enter the customer counts of day "<<i + 1<<" : ";
    //                 cin >>counts[i];
    //                 if(counts[i] < 0){
    //                     cout <<"Negative numbers are not allowed"<<endl;
    //                 } 
    //                 total += counts[i];
    //             }
    //             avg = total / 7.0;
    //             entered = true;
    //             break;
    //         case 2:
    //             if(!entered){
    //                 cout <<"Counts have been not entered yet"<<endl;
    //             }
    //             else{
    //                 cout <<"Weekly average is: "<<avg<<endl;
    //                 cout <<"Number of days above average is: "<<countBusyDays(counts, avg)<<endl;
    //             }
    //             break;
    //         case 3:
    //             if(!entered){
    //                 cout <<"Customers counts have not been entered yet"<<endl;
    //             }
    //             else{
    //                 int busiestDay = 0, quesickestDay = 0;
    //                 for(int i = 0; i < 7; i++){
    //                     if(counts[i] > counts[busiestDay]){
    //                         busiestDay = i;
    //                     }
    //                     if(counts[i] < counts[quesickestDay]){
    //                         quesickestDay = i;
    //                     }
    //                 }
    //                 cout <<"Busiest day is "<<busiestDay + 1<<" = "<<counts[busiestDay]<<endl;
    //                 cout <<"Quickest days is "<<quesickestDay + 1<<" = "<<counts[quesickestDay]<<endl;
    //             }
    //             break;
    //         case 4:
    //             cout <<"Thank you"<<endl;
    //             break;
    //         default:
    //             cout <<"Invalid choice! Enter a valid choice"<<endl;
    //     }
    // }while(choice != 4);

    return 0;
}
int countHighSales(int sales[], int average){      // Q1
    int count = 0;
    for(int i = 0; i < 7; i++){
        if(sales[i] > average){
            count ++;
        }
        return count;
    }
}
int countActiveDays(int steps[], double avg){         //Q2
    int count = 0;
    for(int i = 0; i < 7; i++){
        if(steps[i] > avg){
            count ++;
        }
    }
    return count;
}
int countHotDays(int temp[], double avg){            //Q3
    int count = 0;
    for(int i = 0; i < 7; i++){
        if(temp[i] > avg){
            count ++;
        }
    }
    return count;
}
int countBusyDays(int counts[], double avg){               //Q4
    int count = 0;
    for(int i = 0; i < 7; i++){
        if(counts[i] > avg){
            count ++;
        }
    }
    return count;
}
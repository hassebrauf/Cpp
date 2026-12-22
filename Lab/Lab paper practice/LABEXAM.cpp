// #include<iostream>
// using namespace std;
// int countHighSales(int counts[], double avg){               
//     int count = 0;
//     for(int i = 0; i < 7; i++){
//         if(counts[i] > avg){
//             count ++;
//         }
//     }
//     return count;
// }
// int main()
// {
//     int sales[7];
//     int total = 0;
//     double avg = 0;
//     bool entered = false;
//     int choice;
//     do{
//         cout <<"1. Enter weekly sales"<<endl;
//         cout <<"2. Average and days above avrage"<<endl;
//         cout <<"3. Highest and lowest sales"<<endl;
//         cout <<"4. Exit"<<endl;
//         cout <<"Enter choice: ";
//         cin >>choice;
//         switch(choice)
//         {
//             case 1:
//                 total = 0;
//                 for(int i = 0; i < 7; i++){
//                     do{
//                         cout <<"Enter sales for day "<<i + 1<<" : ";
//                         cin >>sales[i];
//                         if(sales[i] < 0){
//                             cout <<"Negative numbers are not allowed"<<endl;
//                         }
//                     }while(sales[i] < 0);
//                     total += sales[i];
//                 }
//                 avg = total / 7.0;
//                 entered = true;
//                 break;
//             case 2:
//                 if(!entered){
//                     cout <<"Sales are not entered yet"<<endl;
//                 }
//                 else{
//                     cout <<"Avrage: "<<avg<<endl;
//                     cout <<"Days above average is: "<<countHighSales(sales, avg)<<endl;
//                 }
//                 break;
//             case 3: {                      
//                 if(!entered){
//                     cout <<"Sales are not entered yet"<<endl;
//                 }
//                 else{
//                     int high = 0, low = 0;
//                     for(int i = 1; i < 7; i++){
//                         if(sales[i] > sales[high]){
//                             high = i;
//                         }
//                         if(sales[i] < sales[low]){
//                             low = i;
//                         }
//                     }
//                     cout <<"Highest: Day "<<high + 1<<" = "<<sales[high]<<endl;
//                     cout <<"Lowest: Day "<<low + 1<<" = "<<sales[low]<<endl;
//                 }
//                 break;
//             }
//             case 4:
//                 cout <<"Thank you"<<endl;
//                 break;
//             default:
//                 cout <<"Invalid choice"<<endl;
//         }
//     }while(choice != 4);
//     return 0;
// }

#include<iostream>
using namespace std;
struct Product{
    int productID;
    string name;
    int price;
    int quantitySold;
};
int productRevenue(Product p){
    return p.price * p.quantitySold;
}
int productAverageRevenue(Product p[], int size){
    int totalRevenue = 0;
    for(int i = 0; i < size; i++){
        totalRevenue += productRevenue(p[i]);
    }
    return totalRevenue / size;
}
int topSellingProduct(Product p[], int size){
    int topIndex = 0;
    for(int i = 1; i < size; i++){
        if(p[i].quantitySold > p[topIndex].quantitySold){
            topIndex = i;
        }
    }
    return topIndex;
}
int productBelowAverage(Product p[], int size, int avgRevenue){
    int count = 0;
    for(int i = 0; i < size; i++){
        if(productRevenue(p[i]) < avgRevenue){
            count++;
        }
    }
    return count;
}
int main(){
    Product products[7];
    int count = 0;
    int choice;
    do{
        cout <<"1. Enter product details"<<endl;
        cout <<"2. Average revenue and products below average"<<endl;
        cout <<"3. Top selling product"<<endl;
        cout <<"4. Exit"<<endl;
        cout <<"Enter choice: ";
        cin >>choice;
        switch(choice){
            case 1:
                count = 0;
                for(int i = 0; i < 7; i++){
                    cout <<"Enter product ID for product "<<i + 1<<" : ";
                    cin >>products[i].productID;
                    cout <<"Enter name for product "<<i + 1<<" : ";
                    cin >>products[i].name;
                    cout <<"Enter price for product "<<i + 1<<" : ";
                    cin >>products[i].price;
                    cout <<"Enter quantity sold for product "<<i + 1<<" : ";
                    cin >>products[i].quantitySold;
                    count++;
                }
                break;
            case 2:
                if(count == 0){
                    cout <<"Product details are not entered yet"<<endl;
                }
                else{
                    int avgRevenue = productAverageRevenue(products, count);
                    cout <<"Average revenue: "<<avgRevenue<<endl;
                    cout <<"Products below average revenue: "<<productBelowAverage(products, count, avgRevenue)<<endl;
                }
                break;
            case 3:
                if(count == 0){
                    cout <<"Product details are not entered yet"<<endl;
                }
                else{
                    int topIndex = topSellingProduct(products, count);
                    cout <<"Top selling product: "<<products[topIndex].name<<" with quantity sold: "<<products[topIndex].quantitySold<<endl;
                }
                break;
            case 4:
                cout <<"Thank you"<<endl;
                break;
            default:
                cout <<"Invalid choice"<<endl;
        }
    }while(choice!=4);
    return 0;
}
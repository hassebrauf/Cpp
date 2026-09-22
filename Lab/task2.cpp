#include<iostream>
using namespace std;
int main(){

    cout <<"Task 1: Student Result Calculator"<<endl<<endl;

    string name;
    float pfMarks, mathsMarks, engMarks, totalMarks, percentage;
    cout <<"Enter your Full Name: ";
    getline(cin, name);
    cout <<"Enter your Programming Fundamental marks: ";
    cin>>pfMarks;
    cout <<"Enter your Mathemathics marks: ";
    cin>>mathsMarks;
    cout <<"Enter your English marks: ";
    cin>>engMarks;
    totalMarks = pfMarks + mathsMarks + engMarks; 
    percentage = (totalMarks / 300.0) * 100;
    cout <<"Student name: "<<name<<endl;
    cout <<"Total marks are: "<<totalMarks<<" and your percentage is "<<percentage<< "%"<<endl<<endl;



    cout <<"Task 2: Grocery Bill Calculator"<<endl<<endl;

    string customerName;
    int item1, item2, item3, totalCost, gTotalBill; // g=Grocery
    int quantity1, quantity2, quantity3;
    cout <<"Enter customer Name: ";
    cin.ignore();
    getline(cin, customerName);
    cout <<"Enter price of item 1: ";
    cin>>item1;
    cout <<"Enter quantity: ";
    cin>>quantity1;
    cout <<"Enter price of item 2: ";
    cin>>item2;
    cout <<"Enter quantity: ";
    cin>>quantity2;
    cout <<"Enter price of item 3: ";
    cin>>item3;
    cout <<"Enter quantity: ";
    cin>>quantity3;
    cout <<"Customer Name: "<<customerName<<endl;
    totalCost = item1 * quantity1;
    cout <<"Item 1 cost: "<<totalCost<<endl;
    totalCost = item2 * quantity2;
    cout <<"Item 2 cost: "<<totalCost<<endl;
    totalCost = item3 * quantity3;
    cout <<"Item 3 cost: "<<totalCost<<endl;
    gTotalBill = (item1 * quantity1) + (item2 * quantity2) + (item3 * quantity3);
    cout <<"Total bill is: "<< gTotalBill <<endl<<endl;


    cout <<"Task 3: Employee Salary Calculator"<<endl<<endl;

    string empName;
    int basicSalary, houseAllowance, medicalAllowance, transportAllowance, grossSalary;
    cout <<"Enter Employee Name: ";
    cin.ignore();
    getline(cin, empName);
    cout <<"Enter Basic Salary: ";
    cin>>basicSalary;
    cout <<"Enter House Allowance: ";
    cin>>houseAllowance;
    cout <<"Enter Medical Allowance: ";
    cin>>medicalAllowance;
    cout <<"Enter Transport Allowance: ";
    cin>>transportAllowance;
    grossSalary = basicSalary + houseAllowance + medicalAllowance + transportAllowance;
    cout <<"Employee Name: "<<empName<<endl;
    cout <<"Basic Salary: "<<basicSalary<<endl;
    cout <<"House Allowance: "<<houseAllowance<<endl;
    cout <<"Medical Allowance: "<<medicalAllowance<<endl;
    cout <<"Transport Allowance: "<<transportAllowance<<endl;
    cout <<"Gross Salary: "<<grossSalary<<endl<<endl;


    cout <<"Task 4: Resturant Bill"<<endl<<endl;

    string custName;
    int pBurger, qBurger, pPizza, qPizza, pDrink, qDrink, subTotal, serviceTax, rTotalBill; // p=Price, q=Quantity
    cout <<"Enter Customer's name: ";
    cin.ignore();
    getline(cin, custName);
    cout <<"Enter Price of burger: ";
    cin>>pBurger;
    cout <<"Enter quantity: ";
    cin>>qBurger;
    cout <<"Enter price of Pizza: ";
    cin>>pPizza;
    cout <<"Enter quantity: ";
    cin>>qPizza;
    cout <<"Enter price of drink: ";
    cin>>pDrink;
    cout <<"Enter quantity: ";
    cin>>qDrink;
    subTotal = (pBurger * qBurger) + (pPizza * qPizza) + (pDrink * qDrink);
    serviceTax = subTotal * 0.05;
    rTotalBill = subTotal + serviceTax;
    cout <<"Customer Name: "<<custName<<endl;
    cout <<"Subtotal: "<<subTotal<<endl;
    cout <<"Service Charges: "<<serviceTax<<endl;
    cout <<"Total Bill: "<<rTotalBill<<endl<<endl;


    cout <<"Task 5: Travel Expense Calculator"<<endl<<endl;

    string studentName;
    float distance, mileage, fuelPrice, fuelRequired, fuelCost, totalExpense;
    int hotelExpense, foodExpense;
    cout <<"Enter Student Name: ";
    cin.ignore();
    getline(cin, studentName);
    cout <<"Enter distance travelled (in km): ";
    cin>>distance;
    cout <<"Enter Vehicle mileage in km/litre: ";
    cin>>mileage;
    cout <<"Enter fuel price per litre: ";
    cin>>fuelPrice;
    cout <<"Enter hotel Expense: ";
    cin>>hotelExpense;
    cout <<"Enter food expense: ";
    cin>>foodExpense;
    fuelRequired = distance / mileage;
    fuelCost = fuelRequired * fuelPrice;
    totalExpense = fuelCost + hotelExpense + foodExpense;
    cout <<"Student Name: "<<studentName<<endl;
    cout <<"Distance Travelled: "<<distance<<" km"<<endl;
    cout <<"Vehicle Mileage: "<<mileage<<" km/litre"<<endl;
    cout <<"Fuel Price: "<<fuelPrice<<" per litre"<<endl;
    cout <<"Hotel Expense: "<<hotelExpense<<endl;
    cout <<"Food Expense: "<<foodExpense<<endl;
    cout <<"Fuel Required: "<<fuelRequired<<" litres"<<endl;
    cout <<"Fuel Cost: "<<fuelCost<<endl;
    cout <<"Total Expense: "<<totalExpense<<endl<<endl;


    cout <<"Task 6: Mobile Data Package Cost"<<endl<<endl;

    string customersName;
    int pkgPrice, addGB, pricePerAddGB, addCost, monthlyBill; // Add = Additional
    cout <<"Enter Customer's name: ";
    cin.ignore();
    getline(cin, customersName);
    cout <<"Enter Package price: ";
    cin>>pkgPrice;
    cout <<"Enter number of additional GB: ";
    cin>>addGB;
    cout <<"Enter price of additional per GB: ";
    cin>>pricePerAddGB;
    addCost = addGB * pricePerAddGB;
    monthlyBill = pkgPrice + addCost;
    cout <<"Customer's name: "<<customersName<<endl;
    cout <<"Your monthly package bill after adding the price of additional GB is: "<<monthlyBill<<endl<<endl;


    cout <<"Task 7: Simple Electricity Bill"<<endl<<endl;

    string eCusName;  // e = Electricity, Cus = Customer, eCusName = Electricity Customer Name
    int pMeterReading, cMeterReading, pPerUnit, serviceCharges, unitConsume, eCost, eTotalBill; // p=Previous, c = Current, p=Price, e=Electricity
    cout <<"Enter Customer's name: ";
    cin.ignore();
    getline(cin, eCusName);
    cout <<"Enter Previous meter reading: ";
    cin>>pMeterReading;
    cout <<"Enter Current meter reading: ";
    cin>>cMeterReading;
    cout <<"Enter price per unit: ";
    cin>>pPerUnit;
    cout <<"Enter Service charges: ";
    cin>>serviceCharges;
    unitConsume = cMeterReading - pMeterReading;
    eCost = unitConsume * pPerUnit;
    eTotalBill = eCost + serviceCharges;
    cout <<"Customer's name: "<<eCusName<<endl;
    cout <<"Unit Consumes: "<<unitConsume<<endl;
    cout <<"YOur total Bill is: "<<eTotalBill<<endl;

    return 0;
}
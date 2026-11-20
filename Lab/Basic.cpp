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


    cout<<"Task 08"<<endl;
    string name2;
    int rollNumber;
    float aggregate;
    char section;
    cout<<"Enter your name: ";
    getline(cin, name2);
    cout<<"Enter your roll number: ";
    cin>>rollNumber;
    cout<<"Enter your aggregate: ";
    cin>>aggregate;
    cout<<"Enter your section: ";
    cin >> section;
    cout<<"My name is " << name2 << " and my roll number is " << rollNumber << " and my aggregate is " << aggregate << " and my section is " << section << endl;


    cout<<"Task 09"<<endl;
    float weightLbs, weightKg;
    cout<<"Enter your weight in lbs: ";
    cin>>weightLbs;
    weightKg = weightLbs * 0.45; // Convert lbs to kg
    cout<<"Your weight in kg is: " << weightKg << endl;


    cout<< "Task 10"<<endl;
    float width;
    float length;
    float area;
    cout<<"Enter the width of the rectangle: ";
    cin>>width;
    cout<<"Enter the length of the rectangle: ";
    cin>>length;
    area = width * length;
    cout<<"The area of the rectangle is: " << area << endl;


    cout<< "Task 11"<<endl;
    float charge, time, current;
    cout<<"Enter the charge (in coulombs): ";
    cin>>charge;
    cout<<"Enter the time (in seconds): ";
    cin>>time;
    current = charge / time;
    cout<<"The current is: " << current << " amperes" << endl;


    cout<< "Task 12"<<endl;
    string name3;
    float matricMarks, interMarks, ecatMarks;
    cout<<"Enter your name: ";
    cin.ignore(); 
    getline(cin, name3);
    cout<<"Enter your matric marks out of 1100: ";
    cin>>matricMarks;
    cout<<"Enter your intermediate marks out of 550: ";
    cin>>interMarks;
    cout<<"Enter your ECAT marks out of 400: ";
    cin>>ecatMarks;
    float aggregate2; 
    aggregate2 = ((matricMarks/1100.0) * 100 * 0.10) + ((interMarks / 550.0 * 100)* 0.40)+ ((ecatMarks/400.0) *100 * 0.50);

    cout<<"Your name is " << name3 << " and your aggregate is " << aggregate2 <<"% for UET." << endl;


    cout<< "Task 13"<<endl;
    int mega;
    cout<<"Enter the number of megabytes: ";
    cin>>mega;
    float bits = mega * 1024 * 1024; 
    cout<<"The number of bits in " << mega << " megabytes is: " << bits << " bits." << endl;


    cout << "Task 14" << endl;
    int num1, num2;
    cout << "Enter two integers: ";
    cin >> num1 >> num2;
    cout << "Num 1 = " << num1 << ", Num 2 = " << num2 << endl;
    cout << "Num 1 + Num 2 = " << num1 + num2 << endl;
    cout << "Num 1 - Num 2 = " << num1 - num2 << endl;
    cout << "Num 1 * Num 2 = " << num1 * num2 << endl;
    cout << "Num 1 / Num 2 = " << num1 / num2 << endl;
    cout << "Num 1 % Num 2 = " << num1 % num2 << endl;


    cout << "Task 15" << endl;
    int x1, y1, x2, y2;
    cout<<"Enter four integers value: ";
    cin>>x1>>y1>>x2>>y2;
    double distance2 = (x2 - x1)*(x2 - x1) + (y2 - y1)*(y2 - y1);
    cout<<"The distance between the two points is: " << distance2 << endl;


    cout << "Task 16" << endl;
    float shirt, pant, shoes, bat, ball, totalCost1 ,salesTax;
    shirt = 12.95;
    pant = 24.95;
    shoes = 6.95;
    bat = 14.95;
    ball = 3.95;
    totalCost = shirt + pant + shoes + bat + ball;
    cout<<"Price of shirt is "<< shirt << endl;
    cout<<"Price of pants is "<< pant << endl;
    cout<<"Price of shoes is "<< shoes << endl;
    cout<<"Price of bat is "<< bat << endl;
    cout<<"Price of ball is "<< ball << endl;
    cout<<"Total cost is "<< totalCost1 << endl;
    salesTax = totalCost1 * 0.06; // Assuming 6% sales tax
    cout<<"Sales tax is "<< salesTax << endl;
    cout<<"Total amount after sales tax is "<< totalCost1 + salesTax << endl;

    return 0;
}
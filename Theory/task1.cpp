#include <iostream>
using namespace std;

int main() {

    cout <<"Exercise 1: Pattern" <<endl<<endl;
    // Pattern (1) 
    cout << "Pattern (1)" << endl;
    cout << "  *  " << endl;
    cout << " *** " << endl;
    cout << "*****" << endl;
    cout << " *** " << endl;
    cout << "  *  " << endl << endl;

    // Pattern (2)
    cout << "Pattern (2)" << endl;
    cout << "**********" << endl;
    cout << "*        *" << endl;
    cout << "*        *" << endl;
    cout << "*        *" << endl;
    cout << "**********" << endl << endl;

    // Pattern (3) 
    cout << "Pattern (3)" << endl;
    cout << "*" << endl;
    cout << "**" << endl;
    cout << "***" << endl;
    cout << "****" << endl;
    cout << "*****" << endl << endl;

    // Pattern (4)
    cout << "Pattern (4)" << endl;
    cout << "    *" << endl;
    cout << "   **" << endl;
    cout << "  ***" << endl;
    cout << " ****" << endl;
    cout << "*****" << endl << endl;

    // Pattern (5) 
    cout << "Pattern (5)" << endl;
    cout << "*****" << endl;
    cout << "****" << endl;
    cout << "***" << endl;
    cout << "**" << endl;
    cout << "*" << endl << endl;

    // Pattern (6)
    cout << "Pattern (6)" << endl;
    cout << "*****" << endl;
    cout << " ****" << endl;
    cout << "  ***" << endl;
    cout << "   **" << endl;
    cout << "    *" << endl;

    cout << "Exercise 2: Arithmetic Operations" << endl << endl;
    int num1 = 25; 
    int num2 = 20;

    cout << "Num 1 = " << num1 << ", Num 2 = " << num2 << endl;
    cout << "Num 1 + Num 2 = " << num1 + num2 << endl;
    cout << "Num 1 - Num 2 = " << num1 - num2 << endl;
    cout << "Num 1 * Num 2 = " << num1 * num2 << endl;
    cout << "Num 1 / Num 2 = " << num1 / num2 << endl;
    cout << "Num 1 % Num 2 = " << num1 % num2 << endl;

    cout << "Exercise 3: Swapping Values" << endl << endl;

    int a = 5;
    int b = 10;
    int temp;

    cout << "Before Swapping: a = " << a << ", b = " << b << endl;

    // Swap using a third variable
    temp = a;  //temp = 5
    a = b;    // a = 10
    b = temp; // b = 5

    cout << "After Swapping (with third variable): a = " << a << ", b = " << b << endl;

    // Swap back to original for the next demonstration
    temp = a;
    a = b;
    b = temp;

    // Swap without using a third variable
    a = a + b;  // a = 5 + 10 = 15
    b = a - b;  // b = 15 - 10 = 5
    a = a - b;  // a = 15 - 5 = 10

    cout << "After Swapping (without third variable): a = " << a << ", b = " << b << endl;

    return 0;
}
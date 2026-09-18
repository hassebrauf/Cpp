#include <iostream>
using namespace std;

int main() {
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
o
    // Swap without using a third variable
    a = a + b;  // a = 5 + 10 = 15
    b = a - b;  // b = 15 - 10 = 5
    a = a - b;  // a = 15 - 5 = 10

    cout << "After Swapping (without third variable): a = " << a << ", b = " << b << endl;

    return 0;
}
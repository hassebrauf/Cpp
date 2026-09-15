#include <iostream>
using namespace std;

int main() {
    int arr[10] = {10, 5, 2, 65, 87, 23, 45, 67, 89, 12};

    cout << "arr[0] = " << arr[0] << endl;  
    cout << "arr[1] = " << arr[1] << endl;
    cout << "arr[2] = " << arr[2] << endl;
    cout << "arr[3] = " << arr[3] << endl;
    cout << "arr[4] = " << arr[4] << endl;
    cout << "arr[5] = " << arr[5] << endl;
    cout << "arr[6] = " << arr[6] << endl;
    cout << "arr[7] = " << arr[7] << endl;
    cout << "arr[8] = " << arr[8] << endl;
    cout << "arr[9] = " << arr[9] << endl;

    int add = arr[5] + arr[2];
    cout << "Addition: " << add << endl;

    int add1 = arr[0] + arr[1] + arr[4];
    cout << "Addition of three numbers: " << add1 << endl;
    int sub = arr[3] - arr[9];
    cout << "Subtraction: " << sub << endl;

    int mul = arr[7] * arr[4];
    cout << "Multiplication: " << mul << endl;

    int div = arr[8] / arr[3];
    cout << "Division: " << div << endl;

    int rem = arr[4] % arr[7];
    cout << "Remainder: " << rem << endl;

    return 0;
}
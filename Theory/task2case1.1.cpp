#include <iostream>
using namespace std;

#define PI 3.14159

int main() {
    float radius, area, circumference;

    cout << "Enter radius: ";
    cin >> radius;

    area = PI * radius * radius;
    circumference = 2 * PI * radius;

    cout << "Area = " << area << endl;
    cout << "Circumference = " << circumference << endl;

    return 0;
}
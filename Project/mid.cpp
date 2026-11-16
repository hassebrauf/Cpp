#include <iostream>
using namespace std;

double calculateDiscountedTotal(double subtotal, double percent) {
    return subtotal - subtotal * percent / 100;
}

int main() {
    double subtotal = 0, price;
    int qty;
    cout << "Enter item price (0 to finish): ";
    cin >> price;
    while (price != 0) {
        if (price < 0) {
            cout << "Invalid price!\n";
        } else {
            cout << "Quantity: ";
            cin >> qty;
            if (qty <= 0) cout << "Invalid quantity! Item skipped.\n";
            else subtotal += price * qty;
        }
        cout << "Enter item price (0 to finish): ";
        cin >> price;
    }

    int cat;
    double percent = 0;
    cout << "Discount (1-None 2-5% 3-10%): ";
    cin >> cat;
    switch (cat) {
        case 1: percent = 0;  break;
        case 2: percent = 5;  break;
        case 3: percent = 10; break;
        default: cout << "Invalid choice, no discount applied.\n";
    }

    double discounted = calculateDiscountedTotal(subtotal, percent);
    double delivery = (discounted >= 5000) ? 0 : 200;    // ternary: free delivery
    cout << "Subtotal: Rs. " << subtotal << endl;
    cout << "Discount: Rs. " << subtotal - discounted << endl;
    cout << "Delivery: Rs. " << delivery
         << (delivery == 0 ? " (free)" : "") << endl;
    cout << "Final payable: Rs. " << discounted + delivery << endl;
    return 0;
}
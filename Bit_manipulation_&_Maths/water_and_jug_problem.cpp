#include <iostream>
#include <numeric>
using namespace std;

bool canMeasureWater(int x, int y, int target) {
    if (target > x + y) {
        return false;
    }

    return target % gcd(x, y) == 0;
}

int main() {
    int x, y, target;

    cout << "Enter capacity of jug 1: ";
    cin >> x;

    cout << "Enter capacity of jug 2: ";
    cin >> y;

    cout << "Enter target amount: ";
    cin >> target;

    if (canMeasureWater(x, y, target)) {
        cout << "true";
    } else {
        cout << "false";
    }

    return 0;
}
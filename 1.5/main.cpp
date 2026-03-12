#include "Equilateral.h"
#include <iostream>
using namespace std;
int main() {
    double side;
    cout << "Enter the side length of the equilateral triangle: ";

    if (!(cin >> side) || side <= 0) {
        cerr << "Error: The side must be a positive number." << endl;
        return 1;
    }

    Equilateral eq(side);
    eq.display();

    return 0;
}
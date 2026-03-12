#include "Equilateral.h"
#include <iostream>
#include <cmath>
using namespace std;
Equilateral::Equilateral(double side) : triangle(side, side, side) {
    calculateArea();
}

void Equilateral::calculateArea() {
    double a = triangle.getSideA();
    area = (sqrt(3) / 4.0) * pow(a, 2);
}

void Equilateral::display() const {
    cout << "=== Equilateral Triangle Info ===" << endl;
    cout << "Side: " << triangle.getSideA() << endl;
    cout << "Perimeter: " << triangle.getPerimeter() << endl;
    triangle.printAngles();
    cout << "Area: " << area << endl;
}
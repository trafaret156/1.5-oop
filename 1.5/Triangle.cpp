#include "Triangle.h"
#include <iostream>
#include <cmath>
using namespace std;
#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

Triangle::Triangle(double a, double b, double c) : sideA(a), sideB(b), sideC(c) {}

void Triangle::setSides(double a, double b, double c) {
    sideA = a; sideB = b; sideC = c;
}

double Triangle::getPerimeter() const {
    return sideA + sideB + sideC;
}

void Triangle::printAngles() const {
    if (sideA + sideB <= sideC || sideA + sideC <= sideB || sideB + sideC <= sideA) {
        cout << "Error: Triangle with these sides cannot exist." << endl;
        return;
    }
    double angleA = acos((sideB * sideB + sideC * sideC - sideA * sideA) / (2 * sideB * sideC)) * 180.0 / M_PI;
    double angleB = acos((sideA * sideA + sideC * sideC - sideB * sideB) / (2 * sideA * sideC)) * 180.0 / M_PI;
    double angleC = 180.0 - angleA - angleB;
	cout << "Angles: A = " << angleA << " B = " << angleB << " C = " << angleC << endl;
}
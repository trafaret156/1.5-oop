#ifndef EQUILATERAL_H
#define EQUILATERAL_H

#include "Triangle.h"

class Equilateral {
private:
    Triangle triangle; 
    double area; 

public:
    Equilateral(double side);

    void calculateArea(); 
    void display() const;

    double getArea() const { return area; }
};

#endif
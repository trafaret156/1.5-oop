#ifndef TRIANGLE_H
#define TRIANGLE_H

class Triangle {
private:
    double sideA, sideB, sideC;

public:
    Triangle(double a = 0, double b = 0, double c = 0);
    void setSides(double a, double b, double c);

    double getPerimeter() const;
    void printAngles() const;

    double getSideA() const { return sideA; }
    double getSideB() const { return sideB; }
    double getSideC() const { return sideC; }
};

#endif
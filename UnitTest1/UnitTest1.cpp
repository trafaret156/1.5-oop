#include "pch.h"
#include "CppUnitTest.h"
#include "../1.5/Triangle.cpp"
#include "../1.5/Equilateral.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace GeometryTests
{
    TEST_CLASS(EquilateralLogicTests)
    {
    public:

        TEST_METHOD(TestAreaCalculation)
        {
            double side = 2.0;
            Equilateral eq(side);

            double expectedArea = 1.73205081;
            double actualArea = eq.getArea();

            Assert::AreEqual(expectedArea, actualArea, 0.000001);
        }

        TEST_METHOD(TestPerimeterViaTriangle)
        {
            double side = 5.0;
            Equilateral eq(side);

            double expectedPerimeter = 15.0;

            Triangle internalTri(side, side, side);
            double actualPerimeter = internalTri.getPerimeter();

            Assert::AreEqual(expectedPerimeter, actualPerimeter);
        }
    };
}
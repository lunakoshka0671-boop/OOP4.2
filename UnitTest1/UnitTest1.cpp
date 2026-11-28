
#include "pch.h"
#include "CppUnitTest.h"
#include "../OOP4.2/LineEquation.cpp"
#include "../OOP4.2/QuadraticEquation.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace OOP_4_2_Tests
{
    TEST_CLASS(EquationTests)
    {
    public:

        // Лінійне рівняння: один корінь
        TEST_METHOD(LinearEquation_OneRoot)
        {
            LinearEquation equation(2, -4);

            Assert::IsTrue(equation.IsRootsExist());
        }

        // Лінійне рівняння: нескінченно багато коренів
        TEST_METHOD(LinearEquation_InfiniteRoots)
        {
            LinearEquation equation(0, 0);

            Assert::IsTrue(equation.IsRootsExist());
        }

        // Лінійне рівняння: коренів немає
        TEST_METHOD(LinearEquation_NoRoots)
        {
            LinearEquation equation(0, 5);

            Assert::IsFalse(equation.IsRootsExist());
        }

        // Квадратне рівняння: два корені
        TEST_METHOD(QuadraticEquation_TwoRoots)
        {
            QuadraticEquation equation(1, -5, 6);

            Assert::IsTrue(equation.IsRootsExist());
        }

        // Квадратне рівняння: один корінь
        TEST_METHOD(QuadraticEquation_OneRoot)
        {
            QuadraticEquation equation(1, -2, 1);

            Assert::IsTrue(equation.IsRootsExist());
        }

        // Квадратне рівняння: дійсних коренів немає
        TEST_METHOD(QuadraticEquation_NoRoots)
        {
            QuadraticEquation equation(1, 2, 5);

            Assert::IsFalse(equation.IsRootsExist());
        }
    };
}


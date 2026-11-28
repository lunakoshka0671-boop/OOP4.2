#include "QuadraticEquation.h"

QuadraticEquation::QuadraticEquation()
{
    a = 0;
    b = 0;
    c = 0;
}

QuadraticEquation::QuadraticEquation(double a, double b, double c)
{
    this->a = a;
    this->b = b;
    this->c = c;
}

bool QuadraticEquation::IsRootsExist() const
{
    double D = b * b - 4 * a * c;

    if (D >= 0)
        return true;

    return false;
}

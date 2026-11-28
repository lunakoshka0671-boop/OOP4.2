#include "LineEquation.h"

LinearEquation::LinearEquation()
{
    a = 0;
    b = 0;
}

LinearEquation::LinearEquation(double a, double b)
{
    this->a = a;
    this->b = b;
}

bool LinearEquation::IsRootsExist() const
{
    if (a != 0 || b == 0)
        return true;

    return false;
}

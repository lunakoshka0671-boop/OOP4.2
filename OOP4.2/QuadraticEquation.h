#pragma once
#include "Equation.h"

class QuadraticEquation : public Equation
{
private:
    double a;
    double b;
    double c;

public:
    QuadraticEquation();
    QuadraticEquation(double a, double b, double c);

    bool IsRootsExist() const override;
};


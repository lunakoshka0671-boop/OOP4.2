#pragma once
#include "Equation.h"

class LinearEquation : public Equation
{
private:
    double a;
    double b;

public:
    LinearEquation();
    LinearEquation(double a, double b);

    bool IsRootsExist() const override;
};


#include <iostream>
#include <typeinfo>
#include "LineEquation.h"
#include "QuadraticEquation.h"

using namespace std;

int main()
{
    LinearEquation linear1(2, -4);
    LinearEquation linear2(0, 5);

    QuadraticEquation quadratic1(1, -5, 6);
    QuadraticEquation quadratic2(1, 2, 5);

    Equation* equations[] =
    {
        &linear1,
        &linear2,
        &quadratic1,
        &quadratic2
    };

    int size = sizeof(equations) / sizeof(equations[0]);

    for (int i = 0; i < size; i++)
    {
        cout << "\nObject " << i + 1 << endl;

        if (typeid(*equations[i]) == typeid(LinearEquation))
            cout << "Type: LinearEquation" << endl;
        else if (typeid(*equations[i]) == typeid(QuadraticEquation))
            cout << "Type: QuadraticEquation" << endl;

        if (equations[i]->IsRootsExist())
            cout << "Roots exist." << endl;
        else
            cout << "Roots do not exist." << endl;
    }

    return 0;
}
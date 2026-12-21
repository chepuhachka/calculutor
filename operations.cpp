#include "operations.h"

double calculate(double a, double b, char op, bool& error)
{
    error = false;

    switch (op)
    {
        case '+':
            return a + b;
        case '-':
            return a - b;
        case '*':
            return a * b;
        case '/':
            if (b == 0)
            {
                error = true;
                return 0;
            }
            else return a / b;
        default:
            error = true;
            return 0;
    }
}

#include "../5.1/5.1.cpp"
#include "pch.h"
#include <cassert>
#include <cmath>

double g(const double a, const double b)
{
    return (a * a + a * b + b * b);
}

double calcC(double s, double t)
{
    return (g(1, s) + pow(1 + pow(g(t, 1), 2), 2)) / (1 + pow(g(s + t, 1), 3));
}

int main()
{
    assert(fabs(g(1, 2) - 7) < 1e-9);
    assert(fabs(g(0, 0) - 0) < 1e-9);
    assert(fabs(g(2, 3) - 19) < 1e-9);
    assert(fabs(g(-1, 1) - 1) < 1e-9);

    double s = 1.0, t = 2.0;
    double expected = (g(1, s) + pow(1 + pow(g(t, 1), 2), 2)) / (1 + pow(g(s + t, 1), 3));
    assert(fabs(calcC(s, t) - expected) < 1e-9);

    return 0;
}

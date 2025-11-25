// dod.cpp
#include "dod.h"
#include "var.h"

using namespace nsVar;

void nsDod::dod()
{
    // Рекурентне співвідношення для arcsin(x):
    // a_n = a_(n-1) * ((2n-1) * x^2) / ((2n) * (2n+1))

    a *= ((2 * n - 1) * x * x) / ((2 * n) * (2 * n + 1));
}
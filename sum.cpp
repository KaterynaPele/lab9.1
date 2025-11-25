// sum.cpp
#include <cmath>
#include "sum.h"
#include "dod.h"
#include "var.h"

using namespace nsDod;
using namespace nsVar;

void nsSum::sum()
{
    n = 0;

    // Перший доданок ряду arcsin(x): a0 = x
    a = x;
    s = a;

    // Поки модуль доданку більше точності e
    do {
        n++;
        dod();  // рахуємо a_n
        s += a;
    } while (fabs(a) > e);
}
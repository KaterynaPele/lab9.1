// Lab_9_1.cpp
#include <iostream>
#include <iomanip>
#include <cmath>
#include "dod.h"
#include "sum.h"
#include "var.h"

using namespace std;
using namespace nsVar;
using namespace nsSum;

int main()
{
    cout << "x_p = "; cin >> x_p;
    cout << "x_k = "; cin >> x_k;
    cout << "dx  = "; cin >> dx;
    cout << "eps = "; cin >> e;
    cout << endl;

    cout << setw(12) << "x"
        << setw(20) << "asin(x)"
        << setw(20) << "Taylor sum"
        << setw(15) << "terms" << endl;

    cout << string(67, '-') << endl;

    x = x_p;
    while (x <= x_k + 1e-12)  // щоб уникнути проблем double
    {
        sum(); // рахуємо суму ряду

        cout << setw(12) << x
            << setw(20) << asin(x)
            << setw(20) << s
            << setw(15) << n << endl;

        x += dx;
    }

    return 0;
}
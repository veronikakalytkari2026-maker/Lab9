// Lab_9_1.cpp
// Головний файл проекту – функція main

#include <iostream>
#include <cmath>
#include <iomanip>

#include "dod.h"
#include "sum.h"
#include "var.h"

using namespace std;

using namespace nsDod;
using namespace nsSum;
using namespace nsVar;

int main()
{
    cout << "x_p = "; cin >> x_p;
    cout << "x_k = "; cin >> x_k;
    cout << "dx = "; cin >> dx;
    cout << "e = "; cin >> e;

    cout << endl;

    cout << "----------------------------------------------------------"
         << endl;
    cout << "|     x     |     Arth(x)     |      Sum       |    n    |"
         << endl;
    cout << "----------------------------------------------------------"
         << endl;

    x = x_p;

    while (x <= x_k)
    {
        sum();

        cout << fixed << setprecision(6)
             << "| " << setw(9) << x
             << " | " << setw(15) << atanh(x)
             << " | " << setw(14) << s
             << " | " << setw(7) << n + 1
             << " |" << endl;

        x += dx;
    }

    cout << "----------------------------------------------------------"
         << endl;

    return 0;
}

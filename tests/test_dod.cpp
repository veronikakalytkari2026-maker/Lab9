
#include <iostream>
#include <cassert>
#include <cmath>

#include "../Lab_9_1/dod.h"
#include "../Lab_9_1/var.h"

using namespace std;

int main()
{
    // Тест 1: перевірка першого обчислення
    nsVar::x = 0.5;
    nsVar::n = 1;
    nsVar::a = 0.5;

    nsDod::dod();

    double expected = 0.5 * 0.5 * 0.5 / 3.0;

    assert(fabs(nsVar::a - expected) < 1e-12);

    // Тест 2: перевірка наступного доданка
    nsVar::n = 2;

    nsDod::dod();

    expected = (0.5 / 12.0) * 0.25 * 3.0 / 5.0;

    assert(fabs(nsVar::a - expected) < 1e-12);

    cout << "All tests passed!" << endl;

    return 0;
}
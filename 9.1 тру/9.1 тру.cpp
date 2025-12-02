#include <iostream>
#include <iomanip>
#include <cmath>

#include "var.h"
#include "sum.h"

using namespace std;

int main()
{
    nsVar::ReadData();

    cout << fixed << setprecision(10);
    cout << "\n-------------------------------------------------------------\n";
    cout << "     x            f(x)=ln((x+1)/(x-1))/x      SeriesSum     n\n";
    cout << "-------------------------------------------------------------\n";

    for (double x = nsVar::xMin; x <= nsVar::xMax; x += nsVar::dx)
    {
        if (fabs(x) <= 1)
        {
            cout << setw(10) << x << "   OUT OF DOMAIN\n";
            continue;
        }

        double fx = log((x + 1) / (x - 1)) / x;
        auto res = nsSum::Sum(x, nsVar::eps);

        cout << setw(10) << x
            << setw(20) << fx
            << setw(20) << res.first
            << setw(5) << res.second << endl;
    }

    return 0;
}

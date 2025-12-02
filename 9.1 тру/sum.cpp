#include <cmath>
#include "sum.h"
#include "dod.h"

namespace nsSum
{
    std::pair<double, int> Sum(double x, double eps)
    {
        double s = 0;
        int n = 0;

        while (true)
        {
            double term = nsDod::Dod(x, n);
            s += term;

            if (fabs(term) < eps)
                break;

            n++;
        }

        return { s, n + 1 };
    }
}

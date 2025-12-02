#include <cmath>
#include "dod.h"

namespace nsDod
{
    double Dod(double x, int n)
    {
        return 2.0 / ((2 * n + 1) * pow(x, 2 * n + 1));
    }
}

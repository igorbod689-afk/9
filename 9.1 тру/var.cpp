#include "var.h"

namespace nsVar
{
    double xMin;
    double xMax;
    double dx;
    double eps;

    void ReadData()
    {
        std::cout << "xMin = "; std::cin >> xMin;
        std::cout << "xMax = "; std::cin >> xMax;
        std::cout << "dx   = "; std::cin >> dx;
        std::cout << "eps  = "; std::cin >> eps;
    }
}

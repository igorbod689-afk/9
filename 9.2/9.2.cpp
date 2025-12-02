#include <iostream>
#include <cmath>
using namespace std;

// Макроси
#define MAX(a,b) ((a) > (b) ? (a) : (b))
#define MIN(a,b) ((a) < (b) ? (a) : (b))
#define ABS(a) ((a) < 0 ? -(a) : (a))
#define POW(a,b) (pow((a),(b)))
#define ROOT(a) (sqrt(a))

int main()
{
    double x, y, z;
    cout << "Enter x, y, z: ";
    cin >> x >> y >> z;

    double w;

#if 1   // Блок умовної компіляції — завжди включений

    if (z > 0 && z < 5)
    {
        w = MAX(x * x + y + z, x * y * z);
    }
    else if (z <= 0 || z >= 5)
    {
        w = MIN(x * x + (y + z) * (y + z), x * y);
    }

#endif

    cout << "w = " << w << endl;

    return 0;
}

#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

namespace nsVar {
    double x, xp, xk, dx, e;
    double a, s;
    int n;
}
using namespace nsVar;

namespace nsDod {
    void dod() {
        a *= ((2.0 * n - 1) / (2.0 * n + 1)) / (x * x);
    }
}
using namespace nsDod;

namespace nsSum {
    void sum() {
        n = 0;

        a = 1.0 / x;
        s = a;

        do {
            n++;
            dod();
            s += a;
        } while (fabs(a) > e);
    }
}
using namespace nsSum;

int main()
{
    cout << "xp = "; cin >> xp;
    cout << "xk = "; cin >> xk;
    cout << "dx = "; cin >> dx;
    cout << "eps = "; cin >> e;
    cout << endl;

    cout << setw(10) << "x"
        << setw(20) << "arcth(x)"
        << setw(20) << "sum"
        << setw(10) << "n" << endl;

    x = xp;

    while (x <= xk)
    {
        sum();

        double fx = 0.5 * log((x + 1) / (x - 1));

        cout << setw(10) << x
            << setw(20) << fx
            << setw(20) << s
            << setw(10) << n
            << endl;

        x += dx;
    }

    return 0;
}
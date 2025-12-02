#include "../9.1/9.1.cpp"
#include <cassert>
#include <cmath>
#include <iostream>
using namespace std;
using namespace nsVar;
using namespace nsSum;

int main() {
    {
        x = 2.0;
        e = 1e-6;
        sum();
        double expected = 0.5 * log((x + 1) / (x - 1));
        assert(fabs(s - expected) < e);
    }

    {
        x = 1.5;
        e = 1e-6;
        sum();
        double expected = 0.5 * log((x + 1) / (x - 1));
        assert(fabs(s - expected) < e);
    }

    {
        x = 3.0;
        e = 1e-8;
        sum();
        double expected = 0.5 * log((x + 1) / (x - 1));
        assert(fabs(s - expected) < e);
    }

    {
        x = 1.1;
        e = 1e-5;
        sum();
        double expected = 0.5 * log((x + 1) / (x - 1));
        assert(fabs(s - expected) < e);
    }

    return 0;
}

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    const double X = 50000, T = 5; 
    double const kappa[] = {0, 0.2, 0.6, 1.5}; // per day

    for(int t = 0; t <= T; t++) { // t++ := t = t + 1
        cout << t;
        for (double k : kappa) {
            double x;
            if (k == 0) {
                x = X * (1 - t / T); // TWAP, time-weighted average price
            } else {
                x = X * std::sinh(k * (T - t)) / std::sinh(k * T);
            }
            cout << "\t" << round(x);
        }
        cout << "\n";
    }
}
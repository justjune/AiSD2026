#include <iostream>
#include "L1005_358.hpp"

using namespace std;

int main() {
    cout << "C(5, 2) = " << binomial_coefficient(5, 2) << endl;
    cout << "C(6, 3) = " << binomial_coefficient(6, 3) << endl;
    cout << "C(10, 0) = " << binomial_coefficient(10, 0) << endl;
    cout << "C(10, 10) = " << binomial_coefficient(10, 10) << endl;

    return 0;
}

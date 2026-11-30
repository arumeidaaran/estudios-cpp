#include <iostream>
#include <cmath>

int main()
{
    double x = 3.9;
    double y = 15;
    double z;

    // z = std::max(x, y);
    // z = std::max(10, 15);

    // z = std::min(x, y);

    // z = std::pow(2, 4);

    // z = std::sqrt(25);

    // z = std::abs(-150);

    // z = std::round(x);
    // z = std::ceil(x);
    z = std::floor(x);

    std::cout << z;

    return 0;
}

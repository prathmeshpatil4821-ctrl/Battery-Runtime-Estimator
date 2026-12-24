#include <iostream>
#include <iomanip>
#include <cmath>
int main() {
    double capacity,current;
    std::cout << "Enter capacity (Ah) and load current (A): ";
    if (!(std::cin >> capacity >> current) || !std::isfinite(capacity) || !std::isfinite(current)
        || capacity<=0 || current<=0 || capacity>1000000 || current<0.000001 || current>1000000) {
        std::cout << "Invalid input.\n"; return 1;
    }
    std::cout << std::fixed << std::setprecision(2) << "Ideal runtime: " << capacity/current << " hours\n";
    return 0;
}

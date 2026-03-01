#include <iostream>
#include <chrono>
#include <cmath>

double calculate(int iterations, double param1, double param2) {
    double result = 1.0;
    for (int i = 1; i <= iterations; ++i) {
        double j = i * param1 - param2;
        result -= 1 / j;
        j = i * param1 + param2;
        result += 1 / j;
    }
    return result * 4;
}

int main() {
    auto start_time = std::chrono::high_resolution_clock::now();
    double result = calculate(1000000, 4, 1);
    auto end_time = std::chrono::high_resolution_clock::now();

    std::cout << "Result: " << result << std::setprecision(12) << std::endl;
    std::cout << "Execution Time: " << std::chrono::duration_cast<std::chrono::microseconds>(end_time - start_time).count() / 1000000.0 << " seconds" << std::endl;

    return 0;
}
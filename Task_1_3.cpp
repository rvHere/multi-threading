#include <iostream>
#include <chrono>
#include <iomanip>

// ---------------- Function Definitions ----------------
int add(int a, int b) {
    return a + b;
}

int sub(int a, int b) {
    return a - b;
}

int mul(int a, int b) {
    return a * b;
}

double divi(double a, double b) {
    return a / b;
}

// ---------------------- main() -------------------------
int main() {
    using clock = std::chrono::system_clock;

    // Start timestamp
    auto start = clock::now();
    std::cout << "Program started...\n";

    int x = 20;
    int y = 5;

    std::cout << "Add: " << add(x, y) << "\n";
    std::cout << "Sub: " << sub(x, y) << "\n";
    std::cout << "Mul: " << mul(x, y) << "\n";
    std::cout << "Div: " << divi(x, y) << "\n";

    // End timestamp
    auto end = clock::now();
    std::chrono::duration<double, std::milli> elapsed_ms = end - start;

    std::cout << "Program finished.\n";
    std::cout << std::fixed << std::setprecision(3);
    std::cout << "Time taken: " << elapsed_ms.count() << " ms\n";

    return 0;
}

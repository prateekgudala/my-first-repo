#include <iostream>

int main() {
    // optimizing I/O operations for speed
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int num1, num2;

    std::cout << "Enter first number: ";
    std::cin >> num1;

    std::cout << "Enter second number: ";
    std::cin >> num2;

    std::cout << "Sum = " << (num1 + num2) << "\n";

    return 0;
}
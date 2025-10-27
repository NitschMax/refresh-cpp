#include <iostream>

int main() {
    int n;

    // Check whether a number is prime
    std::cout << "Enter a integer: ";
    if (!(std::cin >> n)) {
        std::cout << "Invalid input. Please enter an integer." << std::endl;
        return 1;
    }
    if (n <= 1) {
        std::cout << n << " is not a prime number." << std::endl;
        return 0;
    }
    for (int i = 2; i * i <= n; ++i) {
        if (n % i == 0) {
            std::cout << n << " is not a prime number." << std::endl;
            return 0;
        }
    }
    std::cout << n << " is a prime number." << std::endl;

    return 0;
}

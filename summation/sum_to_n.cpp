#include <iostream>

int main() {
    int n;
    std::cout << "Enter a positive integer: ";
    if (!(std::cin >> n) || n < 1) {
        std::cerr << "Invalid input. Please enter a positive integer." << std::endl;
        return 1;
    }

    int sum = n * (n + 1) / 2; // Using the formula n(n+1)/

    std::cout << "The sum of integers from 1 to " << n << " is " << sum << std::endl;
    return 0;
}

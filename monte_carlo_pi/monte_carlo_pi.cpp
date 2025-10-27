// This is a file to calculate the value of Pi using the Monte Carlo method.
// The program generates random points in a unit square and counts how many fall within a quarter circle inscribed within that square.

#include <iostream>
#include <cstdlib> // For rand() and srand()
#include <ctime>   // For time()
#include <cmath>   // For sqrt()
                   // For M_PI constant

double calculate_pi(int num_samples) {
    int inside_circle = 0;

    for (int i = 0; i < num_samples; ++i) {
        // don't use rand for the random number generation
        // use a better random number generator
        double x = static_cast<double>(rand()) / RAND_MAX; // Random x coordinate between 0 and 1
        double y = static_cast<double>(rand()) / RAND_MAX; // Random y coordinate between 0 and 1

        if (sqrt(x * x + y * y) <= 1.0) {
            inside_circle++;
        }
    }

    return (static_cast<double>(inside_circle) / num_samples) * 4.0;
}

int main() {
    srand(static_cast<unsigned int>(time(0))); // Seed the random number generator

    int num_samples;
    std::cout << "Enter the number of samples to use for Monte Carlo simulation: ";
    std::cin >> num_samples;

    if (num_samples <= 0) {
        std::cerr << "Number of samples must be a positive integer." << std::endl;
        return 1;
    }

    double pi_estimate = calculate_pi(num_samples);
    std::cout << "Estimated value of Pi using " << num_samples << " samples: " << pi_estimate << std::endl;
    std::cout << "Actual value of Pi: " << M_PI << std::endl;

    return 0;
}

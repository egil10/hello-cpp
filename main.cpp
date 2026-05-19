#include <iostream>
#include <vector>
#include <numeric>

int main() {

    std::cout << "How many numbers do you want to enter? ";
    int n;
    std::cin >> n;

    std::vector<double> numbers;
    numbers.reserve(n);

    for (int i = 0; i < n; i++) {
        std::cout << "Number " << (i + 1) << ": ";
        double x;
        std::cin >> x;
        numbers.push_back(x);
    }

    double sum = std::accumulate(numbers.begin(), numbers.end(), 0.0);
    double mean = sum / n;

    double variance = 0.0;
    for (double x : numbers) {
        variance += (x - mean) * (x - mean);
    }
    variance /= n;

    std::cout << "Mean:     " << mean << "\n";
    std::cout << "Variance: " << variance << "\n";

    return 0;
}
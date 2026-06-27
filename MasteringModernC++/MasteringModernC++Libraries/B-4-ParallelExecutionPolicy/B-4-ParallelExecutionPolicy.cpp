
#include <iostream>
#include <vector>
#include <algorithm>
#include <execution>
#include <chrono>
#include <numeric>   // for std::iota
#include <random>

int main() {
    // Create a large vector of numbers [1..3,000,000]
    std::vector<int> data(5'000'000);
    std::iota(data.begin(), data.end(), 1);

    // 1. Sequential Execution (default)
    auto seqData = data;
    auto start = std::chrono::high_resolution_clock::now();

    std::transform(std::execution::seq, seqData.begin(), seqData.end(), 
                                        seqData.begin(),
                                        [](int n) { return n * 2; });

    auto end = std::chrono::high_resolution_clock::now();
    std::chrono::duration<double> seqTime = end - start;

    std::cout << "Sequential transform completed in: " << seqTime.count() << " seconds\n";

    // 2. Parallel Execution
    auto parData = data;
    start = std::chrono::high_resolution_clock::now();

    std::transform(std::execution::par, parData.begin(), parData.end(), parData.begin(),
        [](int n) { return n * 2; });

    end = std::chrono::high_resolution_clock::now();
    std::chrono::duration<double> parTime = end - start;

    std::cout << "Parallel transform completed in: " << parTime.count() << " seconds\n";

    // 3. Parallel + Vectorized Execution
    auto parUnseqData = data;
    start = std::chrono::high_resolution_clock::now();

    std::transform(std::execution::par_unseq, parUnseqData.begin(), parUnseqData.end(), parUnseqData.begin(),
        [](int n) { return n * 2; });

    end = std::chrono::high_resolution_clock::now();
    std::chrono::duration<double> parUnseqTime = end - start;

    std::cout << "Parallel + Vectorized transform completed in: " << parUnseqTime.count() << " seconds\n";


    return 0;
}


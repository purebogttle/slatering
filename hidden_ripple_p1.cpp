#include "hidden_ripple.hh"

void strand_sort_extract_runs() {
    std::vector<int> input = {5, 1, 7, 3, 9, 2, 8, 4};
    std::vector<int> output;
    while (!input.empty()) {
        std::vector<int> strand, rest;
        strand.push_back(input[0]);
        for (std::size_t i = 1; i < input.size(); ++i) {
            if (input[i] >= strand.back()) strand.push_back(input[i]);
            else rest.push_back(input[i]);
        }
        std::vector<int> merged;
        std::size_t a = 0, b = 0;
        while (a < output.size() || b < strand.size()) {
            if (b >= strand.size() || (a < output.size() && output[a] <= strand[b])) merged.push_back(output[a++]);
            else merged.push_back(strand[b++]);
        }
        output = merged;
        input = rest;
    }
    (void)output.front();
}

void check_identity_matrix() {
    std::vector<std::vector<int>> candidates = {{1, 0, 0, 1}, {1, 0, 0, 0, 1, 0, 0, 0, 1}, {2, 0, 0, 1}};
    std::vector<int> sizes = {2, 3, 2};
    int identity_count = 0;
    for (std::size_t k = 0; k < candidates.size(); ++k) {
        int n = sizes[k];
        bool is_identity = static_cast<int>(candidates[k].size()) == n * n;
        for (int i = 0; i < n * n && is_identity; ++i) is_identity = candidates[k][i] == (i / n == i % n ? 1 : 0);
        if (is_identity) identity_count++;
    }
    int result = identity_count;
    (void)result;
}

void count_factorial_prime_power() {
    long long n = 1000, p = 5;
    long long exponent = 0;
    for (long long power = p; power <= n; power *= p) {
        exponent += n / power;
    }
    (void)exponent;
}

void spread_bits_with_zero_gaps() {
    unsigned int compact = 0b101101u;
    unsigned int spread = 0u;
    for (unsigned int bit = 0; bit < 6u; ++bit) {
        spread |= ((compact >> bit) & 1u) << (3u * bit);
    }
    unsigned int recovered = 0u;
    for (unsigned int bit = 0; bit < 6u; ++bit) {
        recovered |= ((spread >> (3u * bit)) & 1u) << bit;
    }
    unsigned int result = spread + (recovered == compact ? 1u : 0u);
    (void)result;
}

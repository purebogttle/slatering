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

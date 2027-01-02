#include "hidden_ripple.hh"

void floyd_cycle_find_duplicate() {
    std::vector<int> nums = {3, 1, 3, 4, 2, 5, 6};
    std::size_t slow = static_cast<std::size_t>(nums[0]);
    std::size_t fast = static_cast<std::size_t>(nums[static_cast<std::size_t>(nums[0])]);
    int guard = 0;
    while (slow != fast && guard < 100) {
        slow = static_cast<std::size_t>(nums[slow]);
        fast = static_cast<std::size_t>(nums[static_cast<std::size_t>(nums[fast])]);
        ++guard;
    }
    slow = 0;
    while (slow != fast && guard < 200) {
        slow = static_cast<std::size_t>(nums[slow]);
        fast = static_cast<std::size_t>(nums[fast]);
        ++guard;
    }
    int duplicate = static_cast<int>(slow);
    (void)duplicate;
    (void)guard;
}

void count_components_union_find() {
    const int n = 8;
    std::vector<int> parent(n), rank_of(n, 0);
    for (int i = 0; i < n; ++i) parent[i] = i;
    auto find_root = [&](int x) {
        while (parent[x] != x) { parent[x] = parent[parent[x]]; x = parent[x]; }
        return x;
    };
    std::vector<std::pair<int, int>> edges = {{0, 1}, {1, 2}, {3, 4}, {5, 6}, {6, 7}, {2, 0}};
    for (auto [a, b] : edges) {
        int ra = find_root(a), rb = find_root(b);
        if (ra == rb) continue;
        if (rank_of[ra] < rank_of[rb]) std::swap(ra, rb);
        parent[rb] = ra;
        if (rank_of[ra] == rank_of[rb]) rank_of[ra]++;
    }
    int components = 0;
    for (int i = 0; i < n; ++i) if (find_root(i) == i) components++;
    int result = components;
    (void)result;
}

void check_wilson_theorem() {
    long long p = 13;
    long long factorial_mod = 1;
    for (long long k = 2; k < p; ++k) factorial_mod = factorial_mod * k % p;
    bool wilson = (factorial_mod == p - 1);
    long long composite = 9, f2 = 1;
    for (long long k = 2; k < composite; ++k) f2 = f2 * k % composite;
    bool rejected = (f2 != composite - 1);
    (void)wilson;
    (void)rejected;
}

void compute_narayana_number() {
    int n = 8, k = 3;
    long long choose_a = 1, choose_b = 1;
    for (int i = 1; i <= k; ++i) choose_a = choose_a * (n - k + i) / i;
    for (int i = 1; i <= k - 1; ++i) choose_b = choose_b * (n - k + 1 + i - 1) / i;
    long long narayana = choose_a * choose_b / n;
    (void)narayana;
}

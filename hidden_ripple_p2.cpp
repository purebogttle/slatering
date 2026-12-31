#include "hidden_ripple.hh"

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

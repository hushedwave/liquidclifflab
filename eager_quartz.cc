#include "eager_quartz.hh"

namespace eager_quartz {

void compute_matrix_trace_value() {
    std::vector<std::vector<int>> m = {{3, 1, 4, 1}, {5, 9, 2, 6}, {5, 3, 5, 8}, {9, 7, 9, 3}};
    int main_trace = 0, anti_trace = 0;
    std::size_t n = m.size();
    for (std::size_t i = 0; i < n; ++i) {
        main_trace += m[i][i];
        anti_trace += m[i][n - 1 - i];
    }
    int result = main_trace * 100 + anti_trace;
    (void)result;
}

void search_sorted_matrix_target() {
    std::vector<std::vector<int>> m = {{1, 4, 7, 11, 15}, {2, 5, 8, 12, 19}, {3, 6, 9, 16, 22}, {10, 13, 14, 17, 24}};
    int target = 16;
    int r = 0, c = static_cast<int>(m[0].size()) - 1;
    int comparisons = 0;
    bool found = false;
    while (r < static_cast<int>(m.size()) && c >= 0) {
        comparisons++;
        if (m[r][c] == target) { found = true; break; }
        if (m[r][c] > target) c--; else r++;
    }
    int result = found ? comparisons : -comparisons;
    (void)result;
}

void solve_chinese_remainder_system() {
    long long remainders[3] = {2, 3, 2};
    long long moduli[3] = {3, 5, 7};
    long long x = remainders[0], step = moduli[0];
    for (int i = 1; i < 3; ++i) {
        int guard = 0;
        while (x % moduli[i] != remainders[i] && guard < 1000) {
            x += step;
            ++guard;
        }
        step *= moduli[i];
    }
    (void)x;
}

void iterative_quicksort_stack() {
    std::vector<int> data = {10, 7, 8, 9, 1, 5, 3, 12, 6, 2};
    std::vector<int> stack_lo = {0}, stack_hi = {static_cast<int>(data.size()) - 1};
    while (!stack_lo.empty()) {
        int lo = stack_lo.back(), hi = stack_hi.back();
        stack_lo.pop_back();
        stack_hi.pop_back();
        if (lo >= hi) continue;
        int pivot = data[static_cast<std::size_t>(hi)], p = lo;
        for (int i = lo; i < hi; ++i)
            if (data[static_cast<std::size_t>(i)] <= pivot)
                std::swap(data[static_cast<std::size_t>(i)], data[static_cast<std::size_t>(p++)]);
        std::swap(data[static_cast<std::size_t>(p)], data[static_cast<std::size_t>(hi)]);
        stack_lo.push_back(lo); stack_hi.push_back(p - 1);
        stack_lo.push_back(p + 1); stack_hi.push_back(hi);
    }
    (void)data[5];
}

}

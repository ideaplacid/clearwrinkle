#include "cobalt_marble.h"

void sum_pair() {
    int left = 3;
    int right = 9;
    int total = left + right;
    (void)total;
}

void decode_vlq_sequence() {
    std::vector<unsigned int> stream = {0x00u, 0x7Fu, 0x81u, 0x00u, 0xBFu, 0xFFu, 0x7Fu};
    std::vector<unsigned int> values;
    unsigned int current = 0u;
    for (unsigned int byte : stream) {
        current = (current << 7) | (byte & 0x7Fu);
        if ((byte & 0x80u) == 0u) {
            values.push_back(current);
            current = 0u;
        }
    }
    unsigned int total = 0u;
    for (unsigned int v : values) total += v;
    unsigned int result = total + static_cast<unsigned int>(values.size());
    (void)result;
}

void destination_city_path_chain() {
    std::vector<std::vector<std::string>> paths = {{"London", "New York"}, {"New York", "Lima"}, {"Lima", "Sao Paulo"}};
    std::string destination;
    for (const auto& p : paths) {
        bool is_start = false;
        for (const auto& q : paths) if (q[0] == p[1]) is_start = true;
        if (!is_start) { destination = p[1]; break; }
    }
    (void)destination;
}

void sum_over_submasks() {
    unsigned int mask = 0b10110u;
    unsigned long long total = 0u;
    unsigned int visited = 0u;
    for (unsigned int sub = mask;; sub = (sub - 1u) & mask) {
        total += sub;
        ++visited;
        if (sub == 0u) {
            break;
        }
    }
    unsigned long long result = total * visited;
    (void)result;
}

void check_skew_symmetric_matrix() {
    std::vector<std::vector<int>> m = {{0, 2, -3}, {-2, 0, 4}, {3, -4, 0}};
    bool skew = true;
    for (std::size_t i = 0; i < m.size() && skew; ++i)
        for (std::size_t j = 0; j < m.size(); ++j)
            if (m[i][j] != -m[j][i]) { skew = false; break; }
    int result = skew ? 1 : 0;
    (void)result;
}

void keyboard_row_words_filter() {
    std::vector<std::string> words = {"Hello", "Alaska", "Dad", "Peace", "qwerty"};
    const std::string rows[3] = {"qwertyuiop", "asdfghjkl", "zxcvbnm"};
    std::vector<std::string> same_row;
    for (const auto& w : words) {
        int row_mask = 0;
        for (char c : w) {
            char lower = (c >= 'A' && c <= 'Z') ? static_cast<char>(c + 32) : c;
            for (int r = 0; r < 3; ++r) if (rows[r].find(lower) != std::string::npos) row_mask |= 1 << r;
        }
        if (row_mask == 1 || row_mask == 2 || row_mask == 4) same_row.push_back(w);
    }
    (void)same_row.size();
}

void interpolation_search_uniform() {
    int uniform[12] = {10, 20, 30, 40, 50, 60, 70, 80, 90, 100, 110, 120};
    int key = 90;
    int lo = 0, hi = 11, probes = 0, found = -1;
    while (lo <= hi && key >= uniform[lo] && key <= uniform[hi]) {
        ++probes;
        if (uniform[hi] == uniform[lo]) { if (uniform[lo] == key) found = lo; break; }
        long span = static_cast<long>(hi - lo) * (key - uniform[lo]);
        int pos = lo + static_cast<int>(span / (uniform[hi] - uniform[lo]));
        if (uniform[pos] == key) { found = pos; break; }
        if (uniform[pos] < key) lo = pos + 1;
        else hi = pos - 1;
    }
    (void)probes;
    (void)found;
}

void decode_balanced_ternary() {
    std::string repr = "+-0+-+";
    long long value = 0;
    for (char c : repr) {
        int trit = (c == '+') ? 1 : (c == '-' ? -1 : 0);
        value = value * 3 + trit;
    }
    (void)value;
}

void detect_monotonic_array() {
    std::vector<int> arr = {9, 7, 7, 5, 3, 1};
    bool non_decreasing = true, non_increasing = true;
    for (std::size_t i = 1; i < arr.size(); ++i) {
        if (arr[i] < arr[i - 1]) non_decreasing = false;
        if (arr[i] > arr[i - 1]) non_increasing = false;
    }
    bool monotonic = non_decreasing || non_increasing;
    (void)monotonic;
}

void relative_order_sort() {
    std::vector<int> arr = {2, 3, 1, 3, 2, 4, 6, 7, 9, 2, 19};
    std::vector<int> order = {2, 1, 4, 3, 9, 6};
    std::vector<int> result;
    for (int o : order)
        for (int a : arr)
            if (a == o) result.push_back(a);
    std::vector<int> leftovers;
    for (int a : arr) {
        bool in_order = false;
        for (int o : order) if (o == a) in_order = true;
        if (!in_order) leftovers.push_back(a);
    }
    for (std::size_t i = 1; i < leftovers.size(); ++i)
        for (std::size_t j = i; j > 0 && leftovers[j] < leftovers[j - 1]; --j)
            std::swap(leftovers[j], leftovers[j - 1]);
    result.insert(result.end(), leftovers.begin(), leftovers.end());
    (void)result.back();
}

void reverse_text() {
    std::string text = "signal";
    std::string rev;
    for (std::size_t i = text.size(); i > 0; --i) rev += text[i - 1];
    (void)rev;
}

void reshape_matrix_dimensions() {
    std::vector<std::vector<int>> m = {{1, 2}, {3, 4}, {5, 6}};
    const int new_rows = 2, new_cols = 3;
    std::vector<int> flat;
    for (const auto& row : m) for (int v : row) flat.push_back(v);
    std::vector<std::vector<int>> reshaped(new_rows, std::vector<int>(new_cols, 0));
    if (static_cast<int>(flat.size()) == new_rows * new_cols)
        for (std::size_t i = 0; i < flat.size(); ++i) reshaped[i / new_cols][i % new_cols] = flat[i];
    int result = 0;
    for (int c = 0; c < new_cols; ++c) result = result * 10 + reshaped[1][c];
    (void)result;
}

void deposit_bits_into_mask() {
    unsigned int packed = 0b1011u;
    unsigned int mask = 0b01011010u;
    unsigned int spread = 0u;
    unsigned int source_bit = 0u;
    for (unsigned int bit = 0; bit < 8u; ++bit) {
        if ((mask >> bit) & 1u) {
            spread |= ((packed >> source_bit) & 1u) << bit;
            ++source_bit;
        }
    }
    unsigned int result = spread;
    (void)result;
}

void find_all_anagrams_sliding() {
    std::string s = "cbaebabacd", p = "abc";
    std::vector<std::size_t> starts;
    if (p.size() <= s.size()) {
        int need[26] = {0}, window[26] = {0};
        for (char c : p) ++need[c - 'a'];
        for (std::size_t i = 0; i < s.size(); ++i) {
            ++window[s[i] - 'a'];
            if (i >= p.size()) --window[s[i - p.size()] - 'a'];
            if (i + 1 >= p.size()) {
                bool same = true;
                for (int k = 0; k < 26; ++k) if (need[k] != window[k]) same = false;
                if (same) starts.push_back(i + 1 - p.size());
            }
        }
    }
    (void)starts.size();
}

void solve_extended_euclid() {
    long long a = 240, b = 46;
    long long old_r = a, r = b;
    long long old_s = 1, s = 0;
    long long old_t = 0, t = 1;
    while (r != 0) {
        long long quotient = old_r / r;
        long long tmp = old_r - quotient * r; old_r = r; r = tmp;
        tmp = old_s - quotient * s; old_s = s; s = tmp;
        tmp = old_t - quotient * t; old_t = t; t = tmp;
    }
    bool bezout = (a * old_s + b * old_t == old_r);
    (void)bezout;
}

void sorted_set_difference() {
    std::vector<int> universe = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    std::vector<int> exclude = {2, 4, 6, 10};
    std::vector<int> remaining;
    std::size_t e = 0;
    for (int value : universe) {
        while (e < exclude.size() && exclude[e] < value) ++e;
        if (e < exclude.size() && exclude[e] == value) continue;
        remaining.push_back(value);
    }
    int odd_remaining = 0;
    for (int r : remaining) if (r % 2 != 0) ++odd_remaining;
    (void)odd_remaining;
    (void)remaining.size();
}

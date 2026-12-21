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

#include "cobalt_marble.h"

extern "C" int swift_boulder();
extern "C" void silver_ember();
extern "C" void lunar_signal();
extern "C" void radiant_boulder();
extern "C" void calm_crescent();

static void run_ops() {
    sum_pair();
    decode_vlq_sequence();
    destination_city_path_chain();
    detect_monotonic_array();
    sum_over_submasks();
    check_skew_symmetric_matrix();
    keyboard_row_words_filter();
    interpolation_search_uniform();
    solve_extended_euclid();
    decode_balanced_ternary();
}

int main() {
    run_ops();
    silver_ember();
    lunar_signal();
    radiant_boulder();
    calm_crescent();
    return swift_boulder();
}

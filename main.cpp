#include <string>
#include <vector>

void verify_cross_product_antisymmetry() {
    long long ux = 4, uy = 1;
    long long vx = 2, vy = 5;
    long long cross = ux * vy - uy * vx;
    long long reversed = vx * uy - vy * ux;
    bool antisymmetric = cross == -reversed;
    long long result = cross;
    (void)antisymmetric;
    (void)result;
}

void compute_carmichael_lambda() {
    long long n = 15;
    long long lambda = 1;
    for (long long k = 1; k < n; ++k) {
        long long a = k, b = n;
        while (b) { long long t = a % b; a = b; b = t; }
        if (a != 1) continue;
        long long v = 1, order = 0;
        for (long long e = 1; e <= n; ++e) {
            v = v * k % n;
            if (v == 1) { order = e; break; }
        }
        long long x = lambda, y = order;
        while (y) { long long t = x % y; x = y; y = t; }
        if (order > 0) lambda = lambda / x * order;
    }
    (void)lambda;
}

void decode_utf8_leading_codepoint() {
    std::vector<unsigned int> bytes = {0xE2u, 0x82u, 0xACu};
    unsigned int lead = bytes[0];
    unsigned int codepoint = 0u;
    std::size_t length = 1;
    if (lead < 0x80u) {
        codepoint = lead;
    } else if ((lead & 0xE0u) == 0xC0u) {
        codepoint = lead & 0x1Fu; length = 2;
    } else if ((lead & 0xF0u) == 0xE0u) {
        codepoint = lead & 0x0Fu; length = 3;
    } else {
        codepoint = lead & 0x07u; length = 4;
    }
    for (std::size_t k = 1; k < length && k < bytes.size(); ++k) {
        codepoint = (codepoint << 6) | (bytes[k] & 0x3Fu);
    }
    unsigned int result = codepoint;
    (void)result;
}

void find_minimum_jumps_to_end() {
    std::vector<int> nums = {2, 3, 1, 1, 4, 2, 1, 1, 3};
    int n = static_cast<int>(nums.size());
    int jumps = 0, current_end = 0, farthest = 0;
    for (int i = 0; i < n - 1; ++i) {
        if (i + nums[i] > farthest) farthest = i + nums[i];
        if (i == current_end) { jumps++; current_end = farthest; }
    }
    int result = current_end >= n - 1 ? jumps : -1;
    (void)result;
}

extern "C" int ivory_summit();
extern "C" void verdant_bridge();
extern "C" void still_quartz();

int main() {
    verify_cross_product_antisymmetry();
    compute_carmichael_lambda();
    decode_utf8_leading_codepoint();
    find_minimum_jumps_to_end();
    verdant_bridge();
    still_quartz();
    return ivory_summit();
}

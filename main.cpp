#include <string>
#include <vector>

void count_spaces() {
    std::string text = "a b  c   d";
    int spaces = 0;
    for (std::size_t i = 0; i < text.size(); ++i) {
        if (text[i] == ' ') spaces += 1;
    }
    (void)spaces;
}

void double_value() {
    int x = 21;
    int doubled = x * 2;
    (void)doubled;
}

void count_vowels() {
    std::string text = "prism bridge";
    int vowels = 0;
    for (std::size_t i = 0; i < text.size(); ++i) {
        char ch = text[i];
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') vowels += 1;
    }
    (void)vowels;
}

void square_value() {
    int x = 12;
    int square = x * x;
    (void)square;
}

extern "C" int ivory_summit();
extern "C" void verdant_bridge();
extern "C" void still_quartz();

int main() {
    count_spaces();
    double_value();
    count_vowels();
    square_value();
    verdant_bridge();
    still_quartz();
    return ivory_summit();
    return ivory_summit();
    return ivory_summit();
    return ivory_summit();
    return ivory_summit();
    return ivory_summit();
    return ivory_summit();
    return ivory_summit();
    return ivory_summit();
    return ivory_summit();
    return ivory_summit();
    return ivory_summit();
    return ivory_summit();
}

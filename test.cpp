#include <iostream>

#include "solution.hpp"

static int failures = 0;

#define CHECK(expr)                                                       \
    do {                                                                  \
        if (!(expr)) {                                                    \
            std::cerr << "FAILED line " << __LINE__ << ": " #expr "\n";   \
            ++failures;                                                   \
        }                                                                 \
    } while (0)

int main() {
    Solution s;
    CHECK(s.lengthOfLongestSubstring("abcabcbb") == 3);
    CHECK(s.lengthOfLongestSubstring("bbbbb") == 1);
    CHECK(s.lengthOfLongestSubstring("pwwkew") == 3);
    CHECK(s.lengthOfLongestSubstring("abba") == 2);
    CHECK(s.lengthOfLongestSubstring("") == 0);

    if (failures == 0) std::cout << "All tests passed\n";
    return failures != 0;
}

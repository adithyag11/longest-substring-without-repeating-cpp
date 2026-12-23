#pragma once

#include <algorithm>
#include <array>
#include <string>

class Solution {
public:
    int lengthOfLongestSubstring(const std::string& s) {
        std::array<int, 256> last;
        last.fill(-1);
        int best = 0, left = 0;
        for (int right = 0; right < static_cast<int>(s.size()); ++right) {
            unsigned char c = static_cast<unsigned char>(s[right]);
            left = std::max(left, last[c] + 1);
            last[c] = right;
            best = std::max(best, right - left + 1);
        }
        return best;
    }
};

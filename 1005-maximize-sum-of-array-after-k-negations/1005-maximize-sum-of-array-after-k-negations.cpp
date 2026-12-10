#include <algorithm>
#include <cmath>
#include <numeric>
#include <vector>

class Solution {
public:
    int largestSumAfterKNegations(std::vector<int>& nums, int k) {
        std::sort(nums.begin(), nums.end());

      
        for (int& x : nums) {
            if (x < 0 && k > 0) {
                x = -x;
                --k;
            }
        }
        if (k % 2 == 1) {
            auto minIt = std::min_element(nums.begin(), nums.end(), [](int a, int b) {
                return std::abs(a) < std::abs(b);
            });
            *minIt = -(*minIt);
        }

        return std::accumulate(nums.begin(), nums.end(), 0);
    }
};
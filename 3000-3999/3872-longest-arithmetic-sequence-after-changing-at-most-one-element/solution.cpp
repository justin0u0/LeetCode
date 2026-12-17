/**
 * Author: justin0u0<mail@justin0u0.com>
 * Problem: https://leetcode.com/problems/longest-arithmetic-sequence-after-changing-at-most-one-element/
 * Runtime: 39ms (55.00%)
 */

class Solution {
public:
  int longestArithmetic(const vector<int>& nums) {
    const int n = nums.size();

    int ans = 3;
    vector<int> left(n, 2);
    left[0] = 1;
    for (int i = 2; i < n; ++i) {
      if (nums[i] - nums[i - 1] == nums[i - 1] - nums[i - 2]) {
        left[i] = left[i - 1] + 1;
        ans = max(ans, left[i] + 1);
      }
    }

    vector<int> right(n, 2);
    right[n - 1] = 1;
    for (int i = n - 3; i >= 0; --i) {
      if (nums[i] - nums[i + 1] == nums[i + 1] - nums[i + 2]) {
        right[i] = right[i + 1] + 1;
      }
    }

    for (int i = 1; i < n - 1; ++i) {
      if (i - 2 >= 0) {
        const int d = nums[i - 1] - nums[i - 2];

        if (nums[i - 1] + d == nums[i + 1] - d) {
          if (i + 2 < n && nums[i + 2] - nums[i + 1] == d) {
            ans = max(ans, left[i - 1] + right[i + 1] + 1);
          } else {
            ans = max(ans, left[i - 1] + 2);
          }
        }
      }

      if (i + 2 < n) {
        const int d = nums[i + 2] - nums[i + 1];

        if (nums[i + 1] - d == nums[i - 1] + d) {
          if (i - 2 >= 0 && nums[i - 1] - nums[i - 2] == d) {
            ans = max(ans, right[i + 1] + left[i - 1] + 1);
          } else {
            ans = max(ans, right[i + 1] + 2);
          }
        }
      }
    }

    return min(ans, n);
  }
};

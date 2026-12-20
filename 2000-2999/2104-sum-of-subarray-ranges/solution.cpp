/**
 * Author: justin0u0<mail@justin0u0.com>
 * Problem: https://leetcode.com/problems/sum-of-subarray-ranges/
 * Runtime: 15ms (21.86%)
 */

class Solution {
public:
  long long subArrayRanges(const vector<int>& nums) {
    const int n = nums.size();

    long long ans = 0;
    for (int i = 0; i < n; ++i) {
      int mn = nums[i];
      int mx = nums[i];
      for (int j = i; j < n; ++j) {
        mn = min(mn, nums[j]);
        mx = max(mx, nums[j]);
        ans += mx - mn;
      }
    }
    return ans;
  }
};

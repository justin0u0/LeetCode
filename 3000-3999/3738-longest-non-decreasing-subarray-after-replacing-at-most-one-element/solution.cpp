/**
 * Author: justin0u0<mail@justin0u0.com>
 * Problem: https://leetcode.com/problems/longest-non-decreasing-subarray-after-replacing-at-most-one-element/
 * Runtime: 6ms (98.52%)
 */

class Solution {
public:
  int longestSubarray(vector<int>& nums) {
    const int n = nums.size();

    // Let cnt be longest non-decreasing subarray without replacement
    // always: `cnt + 1` by an element before or after, if cnt < n.
    int cnt = 1;
    // Let prevCnt be the previous non-decreasing subarray that can be
    // put before the next subarray. There are only 2 cases:
    //  1. replace the last element of the last subarray: e.g. 1 1 [2] 1 1
    //  2. replace the only element between 2 subarrays: e.g. 1 1 [0] 1 1
    int prevCnt = 0;
    int ans = 1;

    for (int i = 1; i < n; ++i) {
      if (nums[i] >= nums[i - 1]) {
        ++cnt;
      } else {
        ans = max(ans, cnt + max(prevCnt, 1));
        if (i > 1 && nums[i - 2] <= nums[i]) {
          prevCnt = cnt;
        } else if (i + 1 < n && nums[i - 1] <= nums[i + 1]) {
          prevCnt = cnt;
        } else {
          prevCnt = 0;
        }
        cnt = 1;
      }
    }

    return min(max(ans, cnt + max(prevCnt, 1)), n);
  }
};

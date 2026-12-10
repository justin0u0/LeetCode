/**
 * Author: justin0u0<mail@justin0u0.com>
 * Problem: https://leetcode.com/problems/replace-elements-in-an-array/
 * Runtime: 11ms (88.46%)
 */

class Solution {
private:
  int pos[1000001];
public:
  vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
    for (auto [idx, num] : nums | views::enumerate) {
      pos[num] = idx;
    }

    for (const auto& op : operations) {
      const int idx = pos[op[0]];
      nums[idx] = op[1];
      pos[op[1]] = idx;
    }

    return nums;
  }
};

/**
 * Author: justin0u0<mail@justin0u0.com>
 * Problem: https://leetcode.com/problems/toggle-light-bulbs/
 * Runtime: 1ms (89.50%)
 */

class Solution {
public:
  vector<int> toggleLightBulbs(const vector<int>& bulbs) {
    bitset<101> bst;
    for (int b : bulbs) {
      bst.flip(b);
    }
    return views::iota(1, 101) | views::filter([&](int x) {
      return bst.test(x);
    }) | ranges::to<vector>();
  }
};

/**
 * Author: justin0u0<mail@justin0u0.com>
 * Problem: https://leetcode.com/problems/minimum-deletions-for-at-most-k-distinct-characters/
 * Runtime: 0ms (100.00%)
 */

class Solution {
public:
  int minDeletion(string s, int k) {
    array<int, 26> cnt{};
    int dist = 0;
    for (char c : s) {
      if (++cnt[c - 'a'] == 1) {
        ++dist;
      }
    }

    if (dist <= k) {
      return 0;
    }
    dist -= k;

    ranges::sort(cnt);

    int ans = 0;
    for (int i = 0; dist > 0 && i < 26; ++i) {
      if (cnt[i] > 0) {
        ans += cnt[i];
        --dist;
      }
    }
    return ans;
  }
};

/**
 * Author: justin0u0<mail@justin0u0.com>
 * Problem: https://leetcode.com/problems/subsequence-after-one-replacement/
 * Runtime: 32ms (34.71%)
 */

class Solution {
public:
  bool canMakeSubsequence(const string& s, const string& t) {
    const int n = s.length();
    const int m = t.length();


    int r = m;
    vector<int> right(n);
    for (int i = n - 1; i >= 0; --i) {
      --r;
      right[i] = r;

      while (r >= 0 && t[r] != s[i]) {
        --r;
      }
    }

    int l = -1;
    for (int i = 0; i < n; ++i) {
      ++l;
      if (l <= right[i]) {
        return true;
      }

      while (l < m && t[l] != s[i]) {
        ++l;
      }
    }

    return false;
  }
};

/**
 * Author: justin0u0<mail@justin0u0.com>
 * Problem: https://leetcode.com/problems/check-if-an-original-string-exists-given-two-encoded-strings/
 * Runtime: 640ms (7.78%)
 */

class Solution {
public:
  bool possiblyEquals(string s1, string s2) {
    const int n = s1.length();
    const int m = s2.length();

    using UM8 = unordered_map<int, bool>;
    vector<vector<UM8>> dp(n + 1, vector<UM8>(m + 1));

    auto solve = [&](this auto&& self, int i, int j, int any) {
      const auto c1 = s1[i] >= 'a' && s1[i] <= 'z';
      const auto c2 = s2[j] >= 'a' && s2[j] <= 'z';

      if (i == n && j == m && any == 0) {
        return true;
      }
      if (i == n && j < m && any <= 0) {
        return false;
      }
      if (j == m && i < n && any >= 0) {
        return false;
      }

      auto& d = dp[i][j];
      if (d.find(any) != d.end()) {
        return d.at(any);
      }

      if (c1 && any < 0) {
        return d[any] = self(i + 1, j, any + 1);
      }
      if (c2 && any > 0) {
        return d[any] = self(i, j + 1, any - 1);
      }
      if (c1 && c2) {
        return d[any] = (s1[i] == s2[j] && self(i + 1, j + 1, any));
      }

      int g = 0;
      for (int k = i; k < n && s1[k] >= '0' && s1[k] <= '9'; ++k) {
        g = g * 10 + s1[k] - '0';
        if (self(k + 1, j, any + g)) {
          return d[any] = true;
        }
      }

      g = 0;
      for (int k = j; k < m && s2[k] >= '0' && s2[k] <= '9'; ++k) {
        g = g * 10 + s2[k] - '0';
        if (self(i, k + 1, any - g)) {
          return d[any] = true;
        }
      }

      return d[any] = false;
    };

    return solve(0, 0, 0);
  }
};

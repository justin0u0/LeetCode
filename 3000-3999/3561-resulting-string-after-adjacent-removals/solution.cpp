/**
 * Author: justin0u0<mail@justin0u0.com>
 * Problem: https://leetcode.com/problems/resulting-string-after-adjacent-removals/
 * Runtime: 35ms (98.45%)
 */

class Solution {
public:
  string resultingString(string& s) {
    const int n = s.length();

    int j = -1;
    for (int i = 0; i < n; ++i) {
      if (j >= 0) {
        const auto d = abs(s[i] - s[j]);
        if (d == 1 || d == 25) {
          --j;
          continue;
        }
      }
      s[++j] = s[i];
    }
    s.resize(j + 1);

    return s;
  }
};

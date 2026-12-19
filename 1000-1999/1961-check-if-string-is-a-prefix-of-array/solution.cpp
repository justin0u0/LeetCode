/**
 * Author: justin0u0<mail@justin0u0.com>
 * Problem: https://leetcode.com/problems/check-if-string-is-a-prefix-of-array/
 * Runtime: 0ms (100.00%)
 */

class Solution {
public:
  bool isPrefixString(string s, vector<string>& words) {
    string t;
    t.reserve(s.length());
    for (const auto& w : words) {
      if (t.length() + w.length() > s.length()) {
        return false;
      }
      t += w;
      if (t.length() == s.length() && t == s) {
        return true;
      }
    }
    return false;
  }
};

/**
 * Author: justin0u0<mail@justin0u0.com>
 * Problem: https://leetcode.com/problems/match-substring-after-replacement/
 * Runtime: 187ms (33.74%)
 */

class Solution {
public:
  bool matchReplacement(const string& s, const string& sub, const vector<vector<char>>& mappings) {
    vector<unordered_set<char>> maps(128); // maps[char] -> {char}
    for (const auto& m : mappings) {
      maps[m[0]].emplace(m[1]);
    }

    const int n = s.length();
    const int m = sub.length();
    for (int i = 0; i < n - m + 1; ++i) {
      bool ok = true;
      for (int j = 0; j < m; ++j) {
        if (s[i + j] != sub[j] && maps[sub[j]].count(s[i + j]) == 0) {
          ok = false;
          break;
        }
      }
      if (ok) {
        return true;
      }
    }

    return false;
  }
};

/**
 * Author: justin0u0<mail@justin0u0.com>
 * Problem: https://leetcode.com/problems/replace-all-digits-with-characters/
 * Runtime: 0ms (100.00%)
 */

class Solution {
public:
  string replaceDigits(string& s) {
    for (int i = 1; i < s.length(); i += 2) {
      s[i] = (s[i - 1] - 'a' + s[i] - '0') % 26 + 'a';
    }
    return s;
  }
};

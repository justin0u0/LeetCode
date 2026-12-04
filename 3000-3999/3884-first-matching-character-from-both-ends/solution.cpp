/**
 * Author: justin0u0<mail@justin0u0.com>
 * Problem: https://leetcode.com/problems/first-matching-character-from-both-ends/
 * Runtime: 0ms (100.00%)
 */

class Solution {
public:
  int firstMatchingIndex(string s) {
    for (int i = 0, j = s.length() - 1; i <= j; ++i, --j) {
      if (s[i] == s[j]) {
        return i;
      }
    }
    return -1;
  }
};

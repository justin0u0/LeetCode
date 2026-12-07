/**
 * Author: justin0u0<mail@justin0u0.com>
 * Problem: https://leetcode.com/problems/minimum-number-of-food-buckets-to-feed-the-hamsters/
 * Runtime: 1ms (94.63%)
 */

class Solution {
public:
  int minimumBuckets(string& hamsters) {
    const int n = hamsters.length();

    int res = 0;
    for (int i = 0; i < n; ++i) {
      if (hamsters[i] != 'H') {
        continue;
      }
      if (i > 0 && hamsters[i - 1] == 'x') {
        continue;
      }
      if (i + 1 < n && hamsters[i + 1] == '.') {
        hamsters[i + 1] = 'x';
        ++res;
        continue;
      }
      if (i > 0 && hamsters[i - 1] == '.') {
        hamsters[i - 1] = 'x';
        ++res;
        continue;
      }
      return -1;
    }

    return res;
  }
};

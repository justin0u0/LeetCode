/**
 * Author: justin0u0<mail@justin0u0.com>
 * Problem: https://leetcode.com/problems/maximum-product-of-three-elements-after-one-replacement/
 * Runtime: 0ms (100.00%)
 */

class Solution {
public:
  long long maxProduct(const vector<int>& nums) {
    int m1 = 0;
    int m2 = 0;
    for (int num : nums) {
      num = abs(num);
      if (num > m1) {
        m2 = m1;
        m1 = num;
      } else if (num > m2) {
        m2 = num;
      }
    }

    return (long long)m1 * m2 * 100000;
  }
};

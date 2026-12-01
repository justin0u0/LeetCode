/**
 * Author: justin0u0<mail@justin0u0.com>
 * Problem: https://leetcode.com/problems/ugly-number-iii/
 * Runtime: 0ms (100.00%)
 */

class Solution {
private:
  static inline long long lcm(int a, int b) {
    return (long long)a * b / gcd(a, b);
  }

  static inline long long lcm(int a, int b, int c) {
    return lcm(lcm(a, b), c);
  }
public:
  int nthUglyNumber(int n, int a, int b, int c) {
    int l = 1;
    int r = 2e9 + 1;

    while (l < r) {
      const long long x = l + (r - l) / 2;

      long long cnt = x / a + x / b + x / c
        - x / lcm(a, b) - x / lcm(b, c) - x / lcm(c, a)
        + x / lcm(a, b, c);

      if (cnt >= n) {
        r = x;
      } else {
        l = x + 1;
      }
    }

    return r;
  }
};

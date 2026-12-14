/**
 * Author: justin0u0<mail@justin0u0.com>
 * Problem: https://leetcode.com/problems/count-fertile-pyramids-in-a-land/
 * Runtime: 11ms (49.71%)
 */

class Solution {
private:
  int dp[1001][1001];
public:
  int countPyramids(vector<vector<int>>& grid) {
    // dp(i, j): max pyramid size (1,2,3,...) with bottom right cell at (i, j)
    //  = min{dp(i - 1, j - 1) + 1, (left(i, j) + 1) / 2}
    //
    // left(i, j): number of consecutive 1s (inclusive) to the left at (i, j)

    const int m = grid.size();
    const int n = grid[0].size();

    dp[0][0] = 0;

    int ans = 0;

    auto calc = [&]{
      for (int i = 1; i <= m; ++i) {
        int left = 0;
        for (int j = 1; j <= n; ++j) {
          if (const auto cell = grid[i - 1][j - 1]; cell == 0) {
            left = 0;
            dp[i][j] = 0;
          } else {
            ++left;
            dp[i][j] = min(dp[i - 1][j - 1] + 1, (left + 1) / 2);
            ans += dp[i][j] - 1;
          }
        }
      }
    };
    calc();
    for (int i = 0; i < m / 2; ++i) {
      swap(grid[i], grid[m - i - 1]);
    }
    calc();

    return ans;
  }
};

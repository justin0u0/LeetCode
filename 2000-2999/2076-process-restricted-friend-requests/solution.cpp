/**
 * Author: justin0u0<mail@justin0u0.com>
 * Problem: https://leetcode.com/problems/process-restricted-friend-requests/
 * Runtime: 76ms (93.71%)
 */

class Solution {
private:
  int pa[1001];
  int copy[1001];

  int find(int x) {
    if (pa[x] == x) {
      return x;
    }
    return (pa[x] = find(pa[x]));
  }
public:
  vector<bool> friendRequests(const int n, const vector<vector<int>>& restrictions, const vector<vector<int>>& requests) {
    for (int i = 0; i < n; ++i) {
      pa[i] = i;
    }

    auto test = [&]() -> bool {
      for (const auto& res : restrictions) {
        if (find(res[0]) == find(res[1])) {
          return false;
        }
      }
      return true;
    };

    const int m = requests.size();
    vector<bool> ans(m, false);
    for (int i = 0; i < m; ++i) {
      const int fu = find(requests[i][0]);
      const int fv = find(requests[i][1]);

      if (fu == fv) {
        ans[i] = true;
        continue;
      }

      for (int j = 0; j < n; ++j) {
        copy[j] = pa[j];
      }

      pa[fu] = fv;
      if (test()) {
        ans[i] = true;
        continue;
      }

      for (int j = 0; j < n; ++j) {
        pa[j] = copy[j];
      }
    }

    return ans;
  }
};

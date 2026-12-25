/**
 * Author: justin0u0<mail@justin0u0.com>
 * Problem: https://leetcode.com/problems/bulb-switcher-ii/
 * Runtime: 2ms (6.93%)
 */

class Solution {
private:
  static constexpr array filters = {
    +[](int i){ return true; },
    +[](int i){ return i % 2 != 0; },
    +[](int i){ return i % 2 == 0; },
    +[](int i){ return i % 3 == 0; }
  };
public:
  int flipLights(int n, int presses) {
    vector<vector<bool>> sets;
    vector<bool> v(n, false);

    auto solve = [&](this auto&& self, int i, int p) {
      if (i == 4) {
        if (p % 2 != 0) {
          return;
        }

        for (const auto& s : sets) {
          if (v == s) {
            return;
          }
        }
        sets.emplace_back(v);
        return;
      }

      self(i + 1, p);

      if (p <= 0) {
        return;
      }

      const auto& f = filters[i];
      for (int j = 0; j < n; ++j) {
        if (f(j)) {
          v[j].flip();
        }
      }
      self(i + 1, p - 1);
      for (int j = 0; j < n; ++j) {
        if (f(j)) {
          v[j].flip();
        }
      }
    };
    solve(0, min(presses, 4));

    return sets.size();
  }
};

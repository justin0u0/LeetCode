/**
 * Author: justin0u0<mail@justin0u0.com>
 * Problem: https://leetcode.com/problems/apply-discount-every-n-orders/
 * Runtime: 7ms (84.42%)
 */

class Cashier {
private:
  int n;
  int discount;
  int cnt;
  vector<int> cost;
public:
  Cashier(int n, int discount, vector<int>& products, vector<int>& prices)
    : n(n), discount(discount), cnt(0), cost(201, 0) {
    for (int i = 0; i < products.size(); ++i) {
      cost[products[i]] = prices[i];
    }
  }
  
  double getBill(vector<int> product, vector<int> amount) {
    int bill = 0;
    for (int i = 0; i < product.size(); ++i) {
      bill += cost[product[i]] * amount[i];
    }
    if (++cnt % n == 0) {
      return bill * ((100 - discount) / 100.0);
    }
    return bill;
  }
};

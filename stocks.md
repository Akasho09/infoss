

3. Find the maximum profit you can achieve. You may complete `at most two transactions`.
```c++
        for(int p : prices) {
            buy1 = max(-p , buy1);
            sell1 = max(buy1+p ,sell1);
            buy2 = max(sell1-p , buy2);
            sell2 = max(buy2+p , sell2);
        }
```


4. 

```c++
class Solution {
public:
    int solve(int i, int k, int buy, vector<int>& prices,
              vector<vector<vector<int>>>& dp) {

        if (i == prices.size() || k == 0)
            return 0;

        if (dp[i][k][buy] != -1) return dp[i][k][buy];

        int ans;

        if (buy) {
            int sell = prices[i] + solve(i + 1, k - 1, 0, prices, dp);
            int hold = solve(i + 1, k, 1, prices, dp);
            ans = max(sell, hold);
        }
        else {
            int purchase = -prices[i] + solve(i + 1, k, 1, prices, dp);
            int skip = solve(i + 1, k, 0, prices, dp);
            ans = max(purchase, skip);
        }

        return dp[i][k][buy] = ans;
    }

    int maxProfit(int k, vector<int>& prices) {
        int n = prices.size();

        vector<vector<vector<int>>> dp(
            n, vector<vector<int>>(k + 1, vector<int>(2, -1))
        );

        return solve(0, k, 0, prices, dp);
    }
};
```

- Extra bool buy to track if item is bought , if yes then cant buy again.


```c++

long long solve(vector<int>& A, int F, int H, int M) {
    int n = A.size();

    if (H > M) return 0;

    deque<int> dq;
    long long ans = 0;

    for (int j = 0; j < n; j++) {

        int i = j - H;

        // Add eligible buying day
        if (i >= 0) {
            while (!dq.empty() && A[dq.back()] >= A[i])
                dq.pop_back();

            dq.push_back(i);
        }

        // Remove expired buying days
        while (!dq.empty() && dq.front() < j - M)
            dq.pop_front();

        // Calculate profit
        if (!dq.empty()) {
            long long profit = (long long)A[j] - A[dq.front()] - F;
            ans = max(ans, profit);
        }
    }

    return ans;
}
```


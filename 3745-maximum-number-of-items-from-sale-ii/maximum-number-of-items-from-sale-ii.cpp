class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();

        vector<int> freq(n + 1, 0);

        int minPrice = INT_MAX;

        for (auto &it : items) {
            freq[it[0]]++;
            minPrice = min(minPrice, it[1]);
        }

        // Sieve: count item types with divisible factors
        vector<int> cnt(n + 1, 0);

        for (int i = 1; i <= n; i++) {
            for (int j = i; j <= n; j += i) {
                cnt[i] += freq[j];
            }
        }

        // Min heap: {price, number of bonus purchases}
        priority_queue<
            pair<int, int>,
            vector<pair<int, int>>,
            greater<pair<int, int>>
        > pq;

        for (auto &it : items) {
            int factor = it[0];
            int price = it[1];

            int bonus = cnt[factor] - 1;

            if (bonus > 0 && price < 2LL * minPrice) {
                pq.push({price, bonus});
            }
        }

        long long ans = 0;
        long long remaining = budget;

        // Buy cheapest bonus-generating copies
        while (!pq.empty()) {
            auto [price, count] = pq.top();
            pq.pop();

            long long take = min(
                (long long)count,
                remaining / price
            );

            ans += 2LL * take;
            remaining -= take * price;
        }

        // Buy normal copies with remaining budget
        ans += remaining / minPrice;

        return ans;
    }
};
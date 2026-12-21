class Solution {
public:
    vector<vector<vector<int>>> dp;
    int solve(vector<int>& prices, int ind, bool buy, int cnt) {
        if (ind == prices.size() || cnt == 2)
            return 0;
        if (dp[ind][buy][cnt] != -1)
            return dp[ind][buy][cnt];
        if (buy) {
            return dp[ind][buy][cnt] =
                       max(-prices[ind] + solve(prices, ind + 1, !buy, cnt),
                           solve(prices, ind + 1, buy, cnt));
        } else {
            return dp[ind][buy][cnt] =
                       max(prices[ind] + solve(prices, ind + 1, !buy, cnt + 1),
                           solve(prices, ind + 1, buy, cnt));
        }
    }
    int maxProfit(vector<int>& prices) {
        int N = prices.size();
        dp.assign(N + 1, vector<vector<int>>(2, vector<int>(3, 0)));
        // Insted of assigning 0 to ind = N and cnt = 2 we assign 0 to all
        for (int ind = N - 1; ind >= 0; ind--) {
            for (int buy = 0; buy < 2; buy++) {
                for (int cnt = 0; cnt < 2; cnt++) {
                    if (buy) {
                     dp[ind][buy][cnt] =
                                   max(-prices[ind] +dp[ind + 1][ !buy] [cnt],dp[ind + 1][ buy] [cnt]);
                    } else {
                       dp[ind][buy][cnt] = max(prices[ind]+ dp[ind+1][!buy][cnt+1] , dp[ind+1][buy][cnt]);
                    }
                }
            }
        }
        return dp[0][1][0];
        // return ans;
    }
};
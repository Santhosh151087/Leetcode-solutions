class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        if (n <= 2) return n;

        vector<int> dif(n, 0);
        for (int i = 1; i < n; i++) {
            dif[i] = nums[i] - nums[i - 1];
        }

        // pre[i]: length of longest arithmetic subarray ending at i
        // suf[i]: length of longest arithmetic subarray starting at i
        vector<int> pre(n, 2), suf(n, 2);
        pre[0] = 1;
        suf[n - 1] = 1;

        int ans = 2;

        for (int i = 2; i < n; i++) {
            if (dif[i] == dif[i - 1]) {
                pre[i] = pre[i - 1] + 1;
            }
            ans = max(ans, pre[i]);
        }

        for (int i = n - 3; i >= 0; i--) {
            if (dif[i + 1] == dif[i + 2]) {
                suf[i] = suf[i + 1] + 1;
            }
            ans = max(ans, suf[i]);
        }

        // Try modifying each index i
        for (int i = 0; i < n; i++) {
            // Extend from left or right by 1
            if (i > 0) {
                ans = max(ans, pre[i - 1] + 1);
            }
            if (i + 1 < n) {
                ans = max(ans, suf[i + 1] + 1);
            }

            // Bridge i - 1 and i + 1 by changing nums[i]
            if (i > 0 && i + 1 < n) {
                long long span = (long long)nums[i + 1] - nums[i - 1];
                if (span % 2 == 0) {
                    long long d = span / 2;
                    int len = 3; // nums[i-1], modified nums[i], nums[i+1]

                    // Check if left arithmetic subarray uses common difference d
                    if (i - 2 >= 0 && dif[i - 1] == d) {
                        len += pre[i - 1] - 1;
                    }
                    // Check if right arithmetic subarray uses common difference d
                    if (i + 2 < n && dif[i + 2] == d) {
                        len += suf[i + 1] - 1;
                    }

                    ans = max(ans, len);
                }
            }
        }

        return ans;
    }
};
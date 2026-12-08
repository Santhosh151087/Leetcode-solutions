class Solution {
public:
    #define ll long long int
    int minimumAverageDifference(vector<int>& nums) {
        int ans = -1;
        ll avg = LLONG_MAX;
        int N = nums.size();
        vector<ll> pre(N , 0);
        vector<ll> suf(N , 0);
        pre[0] = nums[0];
        suf[N-1] = nums[N-1];
        for(int i=1;i<N;i++){
            pre[i] = nums[i] + pre[i-1];
        }
        for(int i=N-2;i>=0;i--){
            suf[i] = nums[i] + suf[i+1];
        }
        for(int i=0;i<N;i++){
            ll front  = pre[i] / (i+1);
            ll back = 0;
            if(i!=N-1){
                back = (suf[i] - nums[i]) /( N - i - 1);
            }
            ll cur = abs(front - back);
            if(avg > cur){
                avg = cur;
                ans  = i;
            }
            // cout<<cur<<" "<<front<<" "<<back<<endl;
        }
        return ans;
    }
};
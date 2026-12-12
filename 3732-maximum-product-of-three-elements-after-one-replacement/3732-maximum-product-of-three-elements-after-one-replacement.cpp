class Solution {
public:
    #define ll  long long int
    long long maxProduct(vector<int>& nums) {
    ll fm = 0;
    ll sm = 0;
    // ll tm = 0;
    for(int n:nums){
        if(abs(fm) < abs(n)){
            sm = fm;
            fm = n;
        }
        else if(abs(sm) < abs(n)){
            sm = n;
        }
    }
    // cout<<fm<<" "<<sm;
   return abs(fm) * abs(sm) * 1e5;
    }
};
class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        vector<int> arr;
        for(int n: nums){
            auto lb = lower_bound(arr.begin() , arr.end() , n);
            if(lb==arr.end()){
                arr.push_back(n);
            }
            else{
                int ind  = lb - arr.begin();
                arr[ind] = n;
            }
        }
        return arr.size();
    }
};
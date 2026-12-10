class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        map<int , int> mp;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]] = i;
        }
        for(auto oper : operations){
            int ind = mp[oper[0]];
            nums[ind] = oper[1];
            // mp.erase(oper[0]);
            mp[oper[1]] = ind;
        }
        return nums;
    }
};
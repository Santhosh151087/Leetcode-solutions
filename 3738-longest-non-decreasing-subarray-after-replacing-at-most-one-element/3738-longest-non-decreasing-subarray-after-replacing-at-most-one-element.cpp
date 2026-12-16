class Solution {
public:
    int longestSubarray(vector<int>& nums) {
      int N = nums.size();
      if(N==1)
      return 1;
      vector<int> pre(N ,1);
      vector<int> suf(N,1);
      int ans = 1;
      for(int i=1;i<N;i++){
       if(nums[i]>=nums[i-1]){
        pre[i] = pre[i-1] + 1;
       }
       ans = max(ans , pre[i]);
      }
      for(int i=N-2;i>=0;i--){
        if(nums[i]<=nums[i+1]){
            suf[i] = suf[i+1] +1;
        }
       
      }
    //   for(int i=0;i<N;i++){
    //     cout<<pre[i]<<" ";
    //   }
    //   cout<<endl;
    //   for(int i=0;i<N;i++){
    //     cout<<suf[i]<<" ";
    //   }
      
      for(int i=1;i<N-1;i++){
           if(nums[i-1] <=nums[i+1]){
            ans = max(ans , pre[i-1]+suf[i+1]+1);
           }
           ans = max({ans  ,pre[i]+1 , suf[i]+1});
        
      }
      ans  = max(ans , pre[N-2]+1);
      return ans;
    }
};
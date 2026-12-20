class Solution {
public:
    #define ll long long int
    vector<int> psl(vector<int>& nums , bool small){
        stack<int> st;
        vector<int> ans(nums.size() , -1);
        for(int i=0;i<nums.size();i++){
            if(small){
                while(!st.empty() &&  nums[st.top()] >= nums[i])
                st.pop();
            }
            else{
                while(!st.empty() &&  nums[st.top()] <= nums[i])
                st.pop();
            }
            if(!st.empty()){
                ans[i] = st.top();
            }
            st.push(i);
        }
        return ans;
    }
    vector<int> nsl(vector<int> & nums , bool small){
        int N  = nums.size();
        stack<int> st;
        vector<int> ans(N , N);
        for(int i=N-1;i>=0;i--){
            if(small){
                while(!st.empty() && nums[st.top()] >  nums[i])
                st.pop();
            }
            else{
                 while(!st.empty() && nums[st.top()] <nums[i])
                st.pop();
            }
            if(!st.empty())
            ans[i] = st.top();
            st.push(i);
        }
        return ans;
    }
    void print(vector<int> arr){
        for(int n:arr){
            cout<<n<<" ";
        }
        cout<<endl;
    }
    long long subArrayRanges(vector<int>& nums) {
        ll ans = 0;
        int N = nums.size();
        vector<int> ps = psl(nums , true);
        vector<int> pl = psl(nums , false);
        vector<int> ns = nsl(nums , true);
        vector<int> nl = nsl(nums , false);
        for(int i=0;i<N;i++){
           int minleft = i - ps[i];
           int minright = ns[i] - i;
           ll mincnt = minleft * minright;
           int maxleft = i - pl[i];
           int maxright = nl[i] - i;
            ll maxcnt = maxleft * maxright;
            ll totalcnt = maxcnt - mincnt;
            ans +=(nums[i]* totalcnt);
        }
        return ans;
    }
};
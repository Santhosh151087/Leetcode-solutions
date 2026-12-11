class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
       if(t.size() < s.size())
       return false;
       if(s.size()==1)
       return true;
       int m = s.size();
       int n = t.size();
       vector<int> pre(m , n);
       vector<int> suf(m , -1);
       int i=0 , j=0;
       while(i<m && j<n){
        if(s[i]==t[j]){
            pre[i] = j;
            i++;
        }
        j++;
       }
       i=m-1 , j=n-1;
       while(i>=0 && j>=0){
        if(s[i]==t[j]){
            suf[i] = j;
            i--;
        }
        j--;
       }
       for(int i=0;i<m;i++){
        int left = i==0?-1:pre[i-1];
        int right = i==m-1?n:suf[i+1];
        if(left+1<right)
        return true;
       }
       return false;
    }
};
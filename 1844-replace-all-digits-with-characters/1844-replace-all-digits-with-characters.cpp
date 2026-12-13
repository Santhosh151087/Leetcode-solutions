class Solution {
public:
    string replaceDigits(string s) {
        string ans = "";
        for(int i=0;i<s.size();i++){
            if(i%2==0)
            ans+=s[i];
            else{
                int num = s[i] - '0';
                ans+=(s[i-1]+num);
                // cout<<num<<" ";
            }
        }
        return ans;
    }
};
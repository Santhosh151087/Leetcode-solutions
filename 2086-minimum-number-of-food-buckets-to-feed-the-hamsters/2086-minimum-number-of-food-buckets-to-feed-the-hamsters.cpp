class Solution {
public:
    int minimumBuckets(string s) {
        int len = s.size();
        s = 'H' + s + 'H';
        int count = 0;
        for(int i=1;i<=len;i++){
            if(s[i]=='.' || s[i]=='D' || s[i-1] =='D')
            continue;
            if(s[i-1]=='H' && s[i+1]=='H')
            return -1;
            if(s[i+1]=='.'){
                s[i+1] = 'D';
                count++;
            }
            else if(s[i-1] == '.'){
                count++;
            }
        }
        return count;
    }
};
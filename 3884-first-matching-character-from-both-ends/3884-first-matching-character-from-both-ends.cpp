class Solution {
public:
    int firstMatchingIndex(string s) {
        int N = s.size();
        for(int i=0;i<N;i++){
            if(N-i-1 >=0 && s[i] == s[N-1-i]){
                return i;
            }
        }
        return -1;
    }
};
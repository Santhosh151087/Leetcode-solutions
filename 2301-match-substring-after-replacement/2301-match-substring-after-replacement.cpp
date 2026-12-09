class Solution {
public:
    
    bool matchReplacement(string s, string sub,
                          vector<vector<char>>& mappings) {
        // return 1;
        map<char, set<char>> mapp;
        for (auto cur : mappings) {
            mapp[cur[0]].insert(cur[1]);
        }
        int N = s.size();
        int M = sub.size();
        for(int i=0;i<=N-M;i++){
            
            if(s[i]==sub[0] || mapp[sub[0]].contains(s[i])){
                
                // map<char, set<char>> tempmapp = mapp;
                bool got  = true;
                for(int sind = i , tind =0;tind<M;sind++ , tind++){
                    if(s[sind]!=sub[tind] && !mapp[sub[tind]].contains(s[sind])){
                        got = false;
                        break;
                    }
                    // mapp[sub[tind]].erase(s[sind]);
                }
                if(got){
                    
                     return true;
                }
               
                // mapp = tempmapp;
            }
        }
        return false;
    }
};
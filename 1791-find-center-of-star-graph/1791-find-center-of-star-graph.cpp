class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int N = edges.size() +1 ;
        vector<int> connected(N+1 , 0);
        for(auto edge : edges){
            connected[edge[0]]++;
            connected[edge[1]]++;
        }
        for(int i=1;i<=N;i++){
            if(connected[i]==N-1)
            return i;
        }
        return 0;
    }
};
class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int N = edges.size() +1 ;
        vector<int> connected(N+1 , 0);
        for(auto edge : edges){
            connected[edge[0]]++;
            connected[edge[1]]++;
            if(connected[edge[0]]==N-1)
            return edge[0];
            if(connected[edge[1]]==N-1)
            return edge[1];
        }
        
        return 0;
    }
};
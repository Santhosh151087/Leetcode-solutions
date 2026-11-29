class Solution {
public:
    vector<int> parent;
    vector<int> size;
    int find(int x) {
        if (parent[x] == x) return x;
        return parent[x] = find(parent[x]);
    }
    bool unite(int x, int y) {
        int rootX = find(x);
        int rootY = find(y);
        if (rootX == rootY) return false;
        
        if (size[rootX] < size[rootY]) swap(rootX, rootY);
        parent[rootY] = rootX;
        size[rootX] += size[rootY];
        return true;
    }
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        parent.resize(n);
        size.assign(n, 1);
        iota(parent.begin(), parent.end(), 0);
        int r = requests.size();
        vector<bool> ans(requests.size() , false);
        for(int i=0;i<r;i++){
            auto cur = requests[i];
            int rootu = find(cur[0]);
            int rootv = find(cur[1]);
            bool befriend = true;
            for(auto res:restrictions ){
                int rootx = find(res[0]);
                int rooty = find(res[1]);
                if((rootx==rootu && rooty ==rootv) || (rootx ==rootv && rooty ==rootu)){
                    befriend = false;
                    break;
                }
            }
            if(befriend){
                ans[i] = true;
                unite(rootu , rootv);
            }
            

        }
        return ans;
    }
};
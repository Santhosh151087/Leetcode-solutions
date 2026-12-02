class Solution {
public:
    vector<int> parent;
    vector<int> sz;
    int find(int x) {
        if (parent[x] == x) {
            return x;
        }
        // Recursively find the root and attach x directly to it
        return parent[x] = find(parent[x]);
    }
    bool unite(int x, int y) {
        int rootX = find(x);
        int rootY = find(y);

        if (rootX == rootY) {
            return false;
        }

        if (sz[rootX] < sz[rootY]) {
            swap(rootX, rootY);
        }
        parent[rootY] = rootX;
        sz[rootX] += sz[rootY];
        return true;
    }
    vector<vector<string>> accountsMerge(vector<vector<string>>& accounts) {
        map<string , int> email_owner;
        int N = accounts.size(); 
        parent.resize(N);
        sz.assign(N , 1);
        iota(parent.begin(), parent.end(), 0);
        for(int i=0;i<N;i++){
            int first = 1;
            for(string mail : accounts[i]){
                if(first==1){
                    first++;
                    continue;
                }
                if(!email_owner.contains(mail)){
                    email_owner[mail] = find(i);
                }
                else{
                    int root  = find(email_owner[mail]);
                    unite(root , i);
                }
                
            }
        }
        vector<vector<string>> ans(N);
        for(auto [email , owner] : email_owner){
            if(ans[find(owner)].size()==0){
                ans[find(owner)].push_back(accounts[find(owner)][0]);
            }
            ans[find(owner)].push_back(email);
        }
        vector<vector<string>> finalans;
        for(auto cur : ans){
            if(cur.size()!=0)
            finalans.push_back(cur);
        }
        return finalans;
    }
};
class Solution {
public:
    vector<int> parent;
    vector<int> size;
    int find(int x){
        if(parent[x]==x)
        return x;
        return parent[x] = find(parent[x]);
    }
    int unionn(int x , int y){
        int rootx = find(x);
        int rooty = find(y);
        if(rootx==rooty)
        return false;
        if(size[rootx] < size[rooty])
        swap(rootx , rooty);
        size[rootx]+=size[rooty];
        parent[rooty] = rootx;
        return true;
    }
    int removeStones(vector<vector<int>>& stones) {
        int component = 0;
        parent.resize(20010);
        iota(parent.begin() , parent.end()  ,0);
        size.assign(20010 , 1);
        set<int> st;
        for(auto stone :stones){
            int x = stone[0];
            int y = stone[1]+10005;
            unionn(x , y);
            st.insert(x);
            st.insert(y);
        }
        for(auto s : st){
            if(s==find(s))
            component++;
        }
        return stones.size() - component;
    }
};
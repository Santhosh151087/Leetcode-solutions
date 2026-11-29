class Solution {
public:
    vector<int> parent;
    vector<int> step;
    int find(int x){
        if(parent[x]==x)
        return x;
        return parent[x] = find(parent[x]);
    }
    bool merge(int x , int y){
        int rootx = find(x);
        int rooty = find(y);
        if(rootx ==rooty)
        return false;
        if(step[rootx] < step[rooty])
        swap(rootx , rooty);
         step[rootx] += step[rooty]; 
        parent[rooty] = rootx;
        return true;
    }
    int makeConnected(int N, vector<vector<int>>& connections) {
        parent.resize(N);
        step.assign(N , 1);
        for(int i=0;i<N;i++)parent[i] = i;
        int free = 0;
        for(auto con : connections){
            int rootx = find(con[0]);
            int rooty = find(con[1]);
            if(rootx ==rooty){
                free++;
            }
            else{
                merge(rootx , rooty);
            }
        }
        unordered_set<int> st;
        for(int i=0;i<N;i++){
            st.insert(find(parent[i]));
        }
        int grp = st.size();
        if(grp-1 <=free)
        return grp-1;

        return -1;
    }
};
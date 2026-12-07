class Solution {
public:
    vector<int> Hierholzer(map<int , vector<int>>& adj , int start , map<int , int> & nextnode){
        
        stack<int> st;
        st.push(start);
        vector<int> ans;
        while(!st.empty()){
            int cur = st.top();
            if(adj[cur].size() > nextnode[cur]){
                st.push(adj[cur][nextnode[cur]]);
                nextnode[cur]++;
            }
            else{
                ans.push_back(cur);
                st.pop();
            }
        }
        reverse(ans.begin() , ans.end());
        return ans;
    }
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        map<int , vector<int>> adj;
        map<int , int> in;
        map<int , int> out;
        map<int , int> nextnode;
        int start = 0;
        set<int> nodes;
        for(auto pair : pairs){
            nodes.insert(pair[0]);
            nodes.insert(pair[1]);
            start = pair[0];
            nextnode[pair[0]] = 0;
            nextnode[pair[1]] = 0;
            out[pair[0]]++;
            in[pair[1]]++;
            adj[pair[0]].push_back(pair[1]);
             
        }
        
        for(int node : nodes){
            // cout<<node<<" "<<out[node] <<" "<<in[node]<<endl;
            if(out[node] - in[node] ==1){
                start = node;
                break;
            }
        }
        // cout<<start<<" ";
        vector<vector<int>> ans;
        auto arr = Hierholzer(adj , start , nextnode);
        for(int i=0;i<arr.size()-1;i++){
            ans.push_back({arr[i] , arr[i+1]});
        }
        return ans;
    }
};
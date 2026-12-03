#include <algorithm>
#include <numeric>
#include <queue>
#include <vector>

using namespace std;

class Solution {
public:
    vector<int> grp;

    vector<int> topoSort(vector<int>& items, vector<int>& inbound,
                         vector<vector<int>>& adj, bool foritem) {
        queue<int> qu;
        for (int i : items) {
            if (inbound[i] == 0) {
                qu.push(i);
            }
        }
        vector<int> ans;
        while (!qu.empty()) {
            int cur = qu.front();
            qu.pop();
            ans.push_back(cur);
            for (auto ad : adj[cur]) {
                if (foritem) {
                    if (grp[ad] == grp[cur]) {
                        inbound[ad]--;
                        if (inbound[ad] == 0) {
                            qu.push(ad);
                        }
                    }
                } else {
                    inbound[ad]--;
                    if (inbound[ad] == 0) {
                        qu.push(ad);
                    }
                }
            }
        }
        return ans;
    }

    vector<int> sortItems(int n, int m, vector<int>& group,
                          vector<vector<int>>& beforeItems) {
        vector<int> ans;
        vector<vector<int>> groupnodes(m);
        for (int i = 0; i < (int)group.size(); i++) {
            if (group[i] == -1) {
                groupnodes.push_back({i});
                group[i] = (int)groupnodes.size() - 1;
            } else {
                groupnodes[group[i]].push_back(i);
            }
        }

        int groupsize = (int)groupnodes.size();
        grp = group;
        vector<int> groupindegree(groupsize, 0);
        vector<vector<int>> groupgraph(groupsize);
        vector<int> itemindegree(n, 0);
        vector<vector<int>> itemgraph(n);

        for (int cur = 0; cur < n; cur++) {
            for (int prev : beforeItems[cur]) {
                if (group[cur] == group[prev]) {
                    itemindegree[cur]++;
                    itemgraph[prev].push_back(cur);
                } else {
                    int prevGrp = group[prev];
                    int curGrp = group[cur];
                    if (find(groupgraph[prevGrp].begin(),
                             groupgraph[prevGrp].end(),
                             curGrp) == groupgraph[prevGrp].end()) {
                        groupgraph[prevGrp].push_back(curGrp);
                        groupindegree[curGrp]++;
                    }
                }
            }
        }

        vector<int> arr(groupsize);
        iota(arr.begin(), arr.end(), 0);
        vector<int> aftergroup = topoSort(arr, groupindegree, groupgraph, false);
        if ((int)aftergroup.size() < groupsize) {
            return {};
        }

        for (int g : aftergroup) {
            vector<int> curgrp = groupnodes[g];
            int grpsize = (int)curgrp.size();
            auto cur = topoSort(curgrp, itemindegree, itemgraph, true);
            if ((int)cur.size() < grpsize) {
                return {};
            }
            for (int item : cur) {
                ans.push_back(item);
            }
        }

        return ans;
    }
};
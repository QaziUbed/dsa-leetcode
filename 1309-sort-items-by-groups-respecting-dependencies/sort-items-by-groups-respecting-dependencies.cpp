class Solution {
public:
    vector<int> topologySort(unordered_map<int, vector<int>>& adj, vector<int>& indegree, int total){
        queue<int>q;
        for(int i = 0 ;i<total;i++){
            if(indegree[i]==0){
                q.push(i);
            }
        }
        vector<int>ans;
        while(!q.empty()){
            int u = q.front();
            q.pop();
            ans.push_back(u);
            for(int v : adj[u]){
                indegree[v]--;
                if(indegree[v]==0){
                    q.push(v);
                }
            }
        }
        if(ans.size()==total){
            return ans;
        }
        return {};

    }
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        for(int i =0 ;i<n;i++){
            if(group[i]==-1){
                group[i]=m;
                m++;
            }
        }
        unordered_map<int, vector<int>> itemGraph;
        vector<int>itemIndegree(n,0);
        for(int i=0 ;i<n;i++){
            itemGraph[i]={};
        }
        unordered_map<int, vector<int>> groupGraph;
        vector<int> groupIndegree(m, 0);

        for(int i = 0; i < m; i++) {
            groupGraph[i] = {};
        }

        for(int i = 0; i < n; i++) {

            for(int j = 0; j < beforeItems[i].size(); j++) {

                int prev = beforeItems[i][j];

                itemGraph[prev].push_back(i);
                itemIndegree[i]++;

        
                if(group[i] != group[prev]) {

                    int prevGroup = group[prev];
                    int currGroup = group[i];

                    groupGraph[prevGroup].push_back(currGroup);
                    groupIndegree[currGroup]++;
                }
            }
        }
         vector<int> itemOrder = topologySort(itemGraph, itemIndegree, n);

        vector<int> groupOrder = topologySort(groupGraph, groupIndegree, m);

        if(itemOrder.empty() || groupOrder.empty()) {
            return {};
        }
        unordered_map<int, vector<int>> groupItems;

        for(int i = 0; i < itemOrder.size(); i++) {

            int currGroup = group[itemOrder[i]];

            groupItems[currGroup].push_back(itemOrder[i]);
        }

         vector<int> ans;

        for(int i = 0; i < groupOrder.size(); i++) {

            int currGroup = groupOrder[i];

            for(int j = 0; j < groupItems[currGroup].size(); j++) {
                ans.push_back(groupItems[currGroup][j]);
            }
        }

        return ans;


    }
};
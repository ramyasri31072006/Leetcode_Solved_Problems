class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size();
        int nodes = n+1;
        vector<vector<int>>adj(nodes+1);
        for(auto edge : edges){
            int  u = edge[0];
            int v = edge[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        for(int i = 1; i <= nodes; i++){
            if(adj[i].size() == nodes-1) return i;
        }
        return -1;
    }
};
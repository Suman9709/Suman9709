class Solution {
private:
    bool dfs( int node , int parent, vector<vector<int>>&adj, vector<int>&visited){
        visited[node] = 1;
        for(auto neighbour:adj[node]){
            if(neighbour == parent) continue;
            if(visited[neighbour] == 1) return false;

            if(!dfs(neighbour, node, adj, visited)){
                return false;
            }
        }
        return true;
    }
public:
    bool validTree(int n, vector<vector<int>>& edges) {
        if(edges.size() != n-1) return false;

        vector<vector<int>>adj(n);

        for(auto &e: edges){
            int u = e[0];
            int v = e[1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        } 
        vector<int>visisted(n, 0);

        if(!dfs(0,-1,adj, visisted)){
            return false;
        }
        for(int i = 0; i<n; i++){
            if(visisted[i] == 0) return false;
        }
        return true;
    }
};

class Solution {
private:
    void dfs(int node, vector<vector<int>>& adj, vector<int>& visited){
        visited[node] = 1;
        for(auto neighbour:adj[node]){
            if(!visited[neighbour]){
                dfs(neighbour, adj, visited);
            }
        }
    }
public:
    int countComponents(int n, vector<vector<int>>& edges) {
        int cnt = 0;
        vector<vector<int>>adj(n);

        for(auto &e:edges){
            int u = e[0];
            int v = e[1];

            adj[u].push_back(v);
            adj[v].push_back(u);


        }
        vector<int>visited(n,0);

        for(int i = 0; i<n; i++){
            if(!visited[i]){
                cnt++;
                dfs(i, adj, visited);
            }
        }
        return cnt;
    }
};

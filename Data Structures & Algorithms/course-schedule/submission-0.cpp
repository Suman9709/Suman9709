class Solution {
private:
    bool dfs(int node, vector<vector<int>>& adj, vector<int>& visited){
        visited[node] = 1;
        for(auto neighbour:adj[node]){
            if(visited[neighbour] == 1) return false;

            if(visited[neighbour] == 0){
                if(!dfs(neighbour, adj, visited)) return false;
            }

        }
        visited[node] = 2;
        return true;
    }
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(numCourses);
        for(auto &p: prerequisites){
            int a = p[0];
            int b = p[1];
            adj[b].push_back(a);

        }
        vector<int>visited(numCourses, 0);
        for(int i = 0; i<numCourses; i++){
            if(visited[i] == 0){
                if(!dfs(i, adj, visited)){
                    return false;
                }
            }
        }
        return true;
    }
};

class Solution {
    vector<int>parent;

    int find(int node){
        if(parent[node] == node){
            return node;
        }

        return parent[node]  = find(parent[node]);
    }

public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
      int n = edges.size();
      
      parent.resize(n+1);
      for(int i =0; i<n; i++){
        parent[i]=i;
      }

      for(auto &edge:edges){
        int u = edge[0];
        int v = edge[1];

        int pu = find(u);
        int pv = find(v);

        if(pu == pv) return edge;

        parent[pu]=pv;
      }
      return{};

     
    }
};

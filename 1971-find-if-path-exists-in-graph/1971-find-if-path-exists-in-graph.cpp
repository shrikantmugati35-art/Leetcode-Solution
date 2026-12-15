class Solution {
public:

    bool pathproblem(int src, int des,
                     vector<vector<int>>& adj,
                     vector<bool>& vist) {

        if(src == des)
            return true;

        vist[src] = true;

        for(int v : adj[src]) {

            if(!vist[v]) {

                if(pathproblem(v, des, adj, vist)) {
                    return true;
                }
            }
        }

        return false;
    }

    bool validPath(int n, vector<vector<int>>& edges,
                   int src, int des) {

        vector<vector<int>> adj(n);

        for(auto edge : edges) {
            int u = edge[0];
            int v = edge[1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<bool> vist(n, false);

        return pathproblem(src, des, adj, vist);
    }
};
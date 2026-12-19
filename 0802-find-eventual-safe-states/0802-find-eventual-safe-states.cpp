class Solution {
public:

    void tohelper(int src, vector<int>& indegree,
                  vector<vector<int>>& graph,
                  queue<int>& q, vector<int>& ans) {

        q.push(src);

        while(!q.empty()) {

            int u = q.front();
            q.pop();

            ans.push_back(u);

            for(int v : graph[u]) {
                indegree[v]--;

                if(indegree[v] == 0) {
                    q.push(v);
                }
            }
        }
    }

    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {

        int n = graph.size();

        vector<vector<int>> rev(n);
        vector<int> indegree(n, 0);
        vector<int> ans;
        queue<int> q;

        for(int i = 0; i < n; i++) {
            for(int v : graph[i]) {
                rev[v].push_back(i);
                indegree[i]++;
            }
        }

        for(int i = 0; i < n; i++) {
            if(indegree[i] == 0) {
                q.push(i);
            }
        }

        while(!q.empty()) {

            int u = q.front();
            q.pop();

            ans.push_back(u);

            for(int v : rev[u]) {
                indegree[v]--;

                if(indegree[v] == 0) {
                    q.push(v);
                }
            }
        }

        sort(ans.begin(), ans.end());

        return ans;
    }
};
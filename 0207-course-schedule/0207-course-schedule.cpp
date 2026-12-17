
class Solution {
public:

    bool iscycle(int src, vector<bool>& vist,
                 vector<bool>& rec,
                 vector<vector<int>>& graph) {

        vist[src] = true;
        rec[src] = true;

        for(int i = 0; i < graph.size(); i++) {

            int u = graph[i][1];
            int v = graph[i][0];

            if(u == src) {

                if(!vist[v]) {
                    if(iscycle(v, vist, rec, graph)) {
                        return true;
                    }
                }
                else if(rec[v]) {
                    return true;
                }
            }
        }

        rec[src] = false;
        return false;
    }

    bool canFinish(int numCourses, vector<vector<int>>& graph) {

        vector<bool> vist(numCourses, false);
        vector<bool> rec(numCourses, false);

        for(int i = 0; i < numCourses; i++) {

            if(!vist[i]) {
                if(iscycle(i, vist, rec, graph)) {
                    return false;
                }
            }
        }

        return true;
    }
};

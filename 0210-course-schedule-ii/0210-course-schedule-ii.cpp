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

    void toplog(int src,vector<bool>&vist2,vector<vector<int>>& graph,stack<int>&s){
        vist2[src]=true;
        for(int i=0;i<graph.size();i++){
            int u=graph[i][1];
            int v=graph[i][0];
             if( u== src){
                  if(!vist2[v]){
                toplog(v,vist2,graph,s);
            }
             }
        }
        s.push(src);
    }


    vector<int> findOrder(int numCourses, vector<vector<int>>& graph) {
        vector<bool> vist(numCourses, false);
        vector<bool> rec(numCourses, false);
        vector<int>ans;

        for(int i = 0; i < numCourses; i++) {

            if(!vist[i]) {
                if(iscycle(i, vist, rec, graph)) {
                    return ans;
                }
            }
        }

         vector<bool>vist2(numCourses,false);
         stack<int>s;
         for(int i=0;i<numCourses;i++){
            if(!vist2[i]){
                toplog(i,vist2,graph,s);
            }
         }
         while(s.size()>0){
            ans.push_back(s.top());
            s.pop();
         }
         return ans;

    }
    
};
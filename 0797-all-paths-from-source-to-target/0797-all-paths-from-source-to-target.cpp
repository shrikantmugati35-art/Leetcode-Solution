class Solution {
public:
 vector<vector<int>>ans;
  vector<int>path;

   void dfs(vector<vector<int>>& graph,int n){
     path.push_back(n);
     if(n== graph.size()-1){
        ans.push_back(path);
        path.pop_back();
        return;
     }
     for(int v:graph[n]){
        dfs(graph,v);

     }
     path.pop_back();

      
   }

   
    vector<vector<int>> allPathsSourceTarget(vector<vector<int>>& graph) {
       
        
       dfs(graph,0);
       return ans;
    }
};
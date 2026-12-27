class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        int v=points.size();
        priority_queue<pair<int ,int>, vector<pair<int, int>>, greater<pair<int, int>>>pq;
        int src=0;
        vector<bool>mst(v,false);
        pq.push(make_pair(0,src));
        int mincost=0;
        while(pq.size()>0){
                int u=pq.top().second;
                int cost=pq.top().first;
                pq.pop();

                if(!mst[u]){
                    mst[u]=true;
                    mincost+=cost;
                    for(int i=0;i<v;i++){
                        if(u!=i){
                            int wt=abs(points[u][0]-points[i][0])+abs(points[u][1]-points[i][1]);
                            pq.push(make_pair(wt,i));
                        }
                    }
                }
        }
        return mincost;
    }
};
class Solution {
private:
void dfs(int i, vector<int>& vis, vector<vector<int>>& ad) {
vis[i] = 1;

    for (auto it : ad[i]) {
        if (!vis[it]) {
            dfs(it, vis, ad);
        }
    }
}
public:
int findCircleNum(vector<vector<int>>& con) {
int v = con.size();

    vector<vector<int>> ad(v);

    for (int i = 0; i < v; i++) {
        for (int j = 0; j < v; j++) {
            if (con[i][j] == 1 && i != j) {
                ad[i].push_back(j);
                ad[j].push_back(i);
            }
        }
    }

    vector<int> vis(v, 0);

    int count = 0;

    for (int i = 0; i < v; i++) {
        if (!vis[i]) {
            count++;
            dfs(i, vis, ad);
        }
    }

    return count;
}

};
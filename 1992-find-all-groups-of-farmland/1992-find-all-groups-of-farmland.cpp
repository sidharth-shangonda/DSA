class Solution {
public:
    vector<int> bfs(pair<int,int> st,vector<vector<int>>& land,vector<vector<bool>> &visited) {
        int m = land.size();
        int n = land[0].size();
        vector<pair<int,int>> directions = {{-1,0},{0,1},{1,0},{0,-1}};
        queue<pair<int,int>> q;
        q.push({st.first,st.second});
        visited[st.first][st.second] = true;
        pair<int,int> mx = {INT_MIN,INT_MIN};
        pair<int,int> mn = {INT_MAX,INT_MAX};
        while(!q.empty()) {
            auto c = q.front();
            auto [x,y] = q.front();
            q.pop();
            mx = max(mx,c);
            mn = min(mn,c);
            for(auto &[dx,dy]:directions) {
                int cx = x + dx;
                int cy = y + dy;
                if(cx>=0 && cy>=0 && cx < m && cy < n && !visited[cx][cy] && land[cx][cy] == 1) {
                    visited[cx][cy] = true;
                    q.push({cx,cy});
                }
            }
        }
        return {mn.first,mn.second,mx.first,mx.second};
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size();
        int n = land[0].size();
        vector<vector<bool>> visited(m,vector<bool>(n,false));
        vector<vector<int>> ans;
        for(int i=0;i<m;i++) {
            for(int j=0;j<n;j++) {
                if(!visited[i][j] && land[i][j] == 1) {
                     ans.push_back(bfs({i,j},land,visited));
                }
            }
        }
        return ans;
        
    }
};
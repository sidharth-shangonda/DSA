class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        int m = mat.size();
        int n = mat[0].size();
        vector<vector<bool>> visited(m,vector<bool>(n,false));
        vector<pair<int,int>> directions = { {-1,0},{0,1},{1,0},{0,-1}};
        queue<pair<int,int>> q;
        for(int i = 0;i<m;i++) {
            for(int j = 0;j<n;j++) {
                if(mat[i][j] == 1) {
                    for(auto [di,dj]:directions) {
                        int ci = di + i;
                        int cj = dj + j;
                        if(ci >=0 && cj>=0 && ci < m && cj < n && mat[ci][cj] == 0 ) {
                            visited[i][j] = true;
                            q.push({i,j});
                            break;
                        } 
                    }
                }
            }
        }
        int value = 2;
        while(!q.empty()) {
            int size = q.size();
            while(size--) {
                auto [x,y] = q.front();
                q.pop();
                for(auto [dx,dy]:directions) {
                    int cx = dx + x;
                    int cy = dy + y;
                    if(cx >=0 && cy>=0 && cx < m && cy < n && !visited[cx][cy] && mat[cx][cy] == 1) {
                        mat[cx][cy] = value;
                        q.push({cx,cy});
                        visited[cx][cy] = true;
                    }
                }
            }
            value++;
        }
        return mat;
    }
};
class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {

        int n = land.size();
        int m = land[0].size();

        vector<vector<int>> vis(n, vector<int>(m, 0));
        vector<vector<int>> ans;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {

                if (land[i][j] == 1 && vis[i][j] == 0) {
                    vis[i][j] = 1;
                    queue<pair<int, int>> q;
                    vector<int> v(4);
                    q.push({i, j});
                    v[0] = i;
                    v[1] = j;
                    v[2]=i;
                    v[3]=j;
                    while (!q.empty()) {

                        auto idx = q.front();
                        q.pop();

                        int dr[] = {0, -1, 0, 1};
                        int dc[] = {-1, 0, 1, 0};

                        for (int i = 0; i < 4; i++) {
                            int row = dr[i] + idx.first;
                            int col = dc[i] + idx.second;

                            if (row >= 0 && row < n && col >= 0 && col < m &&
                                vis[row][col] == 0 && land[row][col] == 1) {
                                q.push({row, col});
                                vis[row][col] = 1;
                                v[2] = row;
                                v[3] = col;
                            }
                        }
                    }
                    ans.push_back(v);
                }
            }
        }
        return ans;
    }
};
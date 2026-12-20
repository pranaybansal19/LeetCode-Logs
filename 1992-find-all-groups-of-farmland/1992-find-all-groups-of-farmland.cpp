
class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {

        int n = land.size();
        int m = land[0].size();

        vector<vector<int>> visited(n, vector<int>(m, 0));
        vector<vector<int>> res;

        queue<pair<int, int>> q;

        vector<int> dx = {1, 0, -1, 0};
        vector<int> dy = {0, 1, 0, -1};

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {

                if (visited[i][j] == 0 && land[i][j] == 1) {

                    int max_row = i;
                    int max_col = j;

                    visited[i][j] = 1;
                    q.push({i, j});

                    while (!q.empty()) {

                        int x = q.front().first;
                        int y = q.front().second;
                        q.pop();

                        max_row = max(max_row, x);
                        max_col = max(max_col, y);

                        for (int k = 0; k < 4; k++) {

                            int new_x = x + dx[k];
                            int new_y = y + dy[k];

                            if (new_x >= 0 && new_x < n && new_y >= 0 &&
                                new_y < m) {

                                if (land[new_x][new_y] == 1 &&
                                    visited[new_x][new_y] == 0) {

                                    visited[new_x][new_y] = 1;
                                    q.push({new_x, new_y});
                                }
                            }
                        }
                    }

                    res.push_back({i, j, max_row, max_col});
                }
            }
        }

        return res;
    }
};

class Solution {
public:
    int x[4] = {0, 0, 1, -1};
    int y[4] = {1, -1, 0, 0};
    int swimInWater(vector<vector<int>>& grid) {
        priority_queue<vector<int>, vector<vector<int>>, greater<vector<int>>> pq;
        pq.push({grid[0][0], 0, 0});
        int req = grid[0][0];
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<bool>> visited(n, vector<bool>(m, false));
        visited[0][0] = true;
        while (!pq.empty()) {
            auto front = pq.top();
            pq.pop();
            int hei = front[0];
            req = max(req, hei);
            int xei = front[1], yei = front[2];
            if (xei == n - 1 && yei == m - 1) {
                return req;
            }
            for (int i = 0; i < 4; i++) {
                int nxei = xei + x[i];
                int nyei = yei + y[i];
                if (nxei >= 0 && nyei >= 0 && nxei < n && nyei < m &&
                    visited[nxei][nyei] == false) {
                    pq.push({grid[nxei][nyei], nxei, nyei});
                    visited[nxei][nyei] = true;
                }
            }
        }
        return req;
    }
};
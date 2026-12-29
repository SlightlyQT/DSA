class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n = grid.size();
        vector<vector<int>> visit(n, vector<int>(n, 0));
        
        queue<pair<pair<int, int>, int>> bfs;
        if (grid[0][0] == 0){
            bfs.push({{0, 0}, 1});
        }

        while (!bfs.empty()){
            int x = bfs.front().first.first;
            int y = bfs.front().first.second;
            int dist = bfs.front().second;
            bfs.pop();
            if (x == n-1 && y == n-1){
                return dist;
            }
            if (visit[x][y]==1){
                continue;
            }
            visit[x][y] = 1;
            //movement arrays
            vector<int> movex = {-1, 0, 1, -1, 1, -1, 0, 1};
            vector<int> movey = {-1, -1, -1, 0, 0, 1, 1, 1};

            for (int i=0; i<8; i++){
                int a = x+movex[i], b = y+movey[i];
                if (a<0 || b<0 || a>n-1 || b>n-1){
                    continue;
                }
                else if (grid[a][b]==0 && visit[a][b]==0){
                    bfs.push({{a, b}, dist+1});
                }
            }
        }

        return -1;
    }
};
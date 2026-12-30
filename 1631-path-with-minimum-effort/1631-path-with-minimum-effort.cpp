class Solution {
public:

    bool bfs (vector<vector<int>>& heights, int n, int m, int k){
        vector<vector<int>> visited(m, vector<int>(n, 0));

        queue<pair<int, int>> woosh;
        woosh.push({0, 0});
        visited[0][0] = 1;

        while (!woosh.empty()){
            int x = woosh.front().first;
            int y = woosh.front().second;
            woosh.pop();

            if (x==m-1 && y==n-1){
                return true;
            }

            vector<int> movex = {0, -1, 1, 0};
            vector<int> movey = {-1, 0, 0, 1};

            for (int i=0; i<4; i++){
                int a = x+movex[i];
                int b = y+movey[i];

                if (a>=0 && b>=0 && a<m && b<n && visited[a][b]==0){
                    int effort = abs(heights[x][y]-heights[a][b]);
                    if (effort<=k){
                        visited[a][b] = 1;
                        woosh.push({a,b});
                    }
                }
            }
        }
        return false;
    }

    int minimumEffortPath(vector<vector<int>>& heights) {
        int m = heights.size();
        int n = heights[0].size();
        int less = INT_MAX;
        int more = INT_MIN;
        for (auto &v : heights){
            for (int x : v){
                less = min(less, x);
                more = max(more, x);
            }
        }
        int high = more-less;
        int low = 0;
        while (low < high){
            int mid = low + (high-low)/2;
            if (bfs(heights, n, m, mid)){
                high = mid;
            }
            else{
                low = mid+1;
            }
        }

        return low;
    }
};
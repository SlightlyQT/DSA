class Solution {
public:

    bool valid(string a, string b){
        int diff = 0;
        for (int i=0; i<a.size(); i++){
            if (a[i]!=b[i]){
                diff++;
            }
        }
        return diff==1;
    }

    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        int n = wordList.size();
        vector<int> visited(n, 0);
        vector<vector<int>> graph(n);
        for (int i=0; i<n-1; i++){
            for (int j=i+1; j<n; j++){
                if (valid(wordList[i], wordList[j])){
                    graph[i].push_back(j);
                    graph[j].push_back(i);
                }
            }
        }

        queue<pair<int, int>> bfs;

        for (int i=0; i<wordList.size(); i++){
            if (valid(beginWord, wordList[i])){
                bfs.push({i, 1});
                visited[i] = 1;
            }
        }

        while (!bfs.empty()){
            int node = bfs.front().first;
            int steps = bfs.front().second;
            bfs.pop();
            if (wordList[node] == endWord){
                return steps+1;
            }

            for (int x : graph[node]){
                if (!visited[x]) {
                    visited[x] = 1;
                    bfs.push({x, steps + 1});
                }
            }
        }

        return 0;
    }
};
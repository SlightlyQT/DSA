class Solution {
public:

    bool cycle(vector<vector<int>>& graph, vector<int>& state, int node) {

        if (state[node] == 1) return false;
        if (state[node] == 2) return true;
        if (state[node] == 3) return false;

        state[node] = 1;

        for (int next : graph[node]) {

            if (!cycle(graph, state, next)) {
                state[node] = 3;
                return false;
            }

        }

        state[node] = 2;
        return true;
    }

    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int n = graph.size();

        vector<int> state(n, 0);
        vector<int> ans;

        for (int i = 0; i < n; i++) {
            cycle(graph, state, i);
        }

        for (int i = 0; i < n; i++) {
            if (state[i] == 2) {
                ans.push_back(i);
            }
        }

        return ans;
    }
};
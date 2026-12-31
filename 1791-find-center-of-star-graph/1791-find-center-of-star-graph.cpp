class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size()+1;
        vector<int> connections(n+1,0);
        for (auto &it : edges){
            connections[it[0]]++;
            connections[it[1]]++;
            if (connections[it[0]]>1){
                return it[0];
            }
            else if (connections[it[1]]>1){
                return it[1];
            }
        }
        return 0;
    }
};
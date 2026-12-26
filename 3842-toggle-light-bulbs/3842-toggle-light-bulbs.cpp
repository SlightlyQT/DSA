class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> state(100, 0);
        for (int x : bulbs){
            if (state[x-1]){
                state[x-1] = 0;
            }
            else{
                state[x-1] = 1;
            }
        }

        vector<int> ans;

        for (int i=0; i<100; i++){
            if (state[i]){
                ans.push_back(i+1);
            }
        }
        return ans;
    }
};
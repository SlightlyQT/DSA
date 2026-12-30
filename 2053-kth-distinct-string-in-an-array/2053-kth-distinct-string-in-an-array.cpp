class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> hash;
        int count = 0;
        for (string str : arr){
            hash[str]++;
        }

        for (string str : arr){
            if (hash[str]==1){
                count++;
            }
            if (count==k){
                return str;
            }
        }

        return "";
    }
};
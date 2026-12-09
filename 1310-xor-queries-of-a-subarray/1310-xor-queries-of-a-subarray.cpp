class Solution {
public:
    vector<int> xorQueries(vector<int>& arr, vector<vector<int>>& queries) {
        int n = arr.size();
        vector<int> ans;

        vector<int> prefix(n);
        prefix[0] = arr[0];

        for(int i = 1; i < n; i++){
            prefix[i] = arr[i] ^ prefix[i-1];
        }

        // for(auto i : prefix) cout << i << ", ";
        // cout << endl;

        for(auto i : queries){
            if(i[0] == 0) ans.push_back(prefix[i[1]]);
            else{
                // cout << prefix[i[0] - 1] << ", ";
                // cout << prefix[i[1]] - prefix[i[0] - 1] << ", ";
                // ans.push_back(prefix[i[1]] == prefix[i[0] - 1]);
                ans.push_back(prefix[i[1]] ^ prefix[i[0] - 1]);
            }
        }

        return ans;
    }
};
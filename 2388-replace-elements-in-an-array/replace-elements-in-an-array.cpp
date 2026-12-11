class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>mp;
        int n = nums.size();
        for(int i=0;i<n;i++){
            mp[nums[i]] = i;
        }
        for(int i=0;i<operations.size();i++){
            int u = operations[i][0];
            int v = operations[i][1];
            int idx = mp[u];
            mp.erase(u);
            mp[v] = idx;
        }
        for(auto num: mp){
            int val = num.first;
            int idx = num.second;
            nums[idx] = val;
        }
        return nums;
    }
};
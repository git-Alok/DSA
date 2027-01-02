class Solution {
public:
vector<int>ans;
void fxn(int i, int n, vector<int>&nums, int o_r){
    if(i>=n) {
        ans.push_back(o_r);
        return ;
    }
    fxn(i+1, n, nums, o_r|nums[i]);
    fxn(i+1, n, nums,o_r);
}
    int countMaxOrSubsets(vector<int>& nums) {
        int n = nums.size();
        fxn(0,n,nums,0);
        int maxi = *max_element(ans.begin(),ans.end());
        int count = 0;
        for(int i=0;i<ans.size();i++){
            if(maxi==ans[i])
            count++;
        }
        return count;

    }
};
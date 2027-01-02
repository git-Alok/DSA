class Solution {
public:
int ans =0;
int max = 0;
void fxn(int i, int n, vector<int>&nums, int o_r){
    if(i>=n) {
        if(max<o_r){
            max = o_r;
            ans = 1;
            return ;
        }
        else if(max == o_r) 
        {
            ans++;
            return ;
        }
        return ;

    }
    fxn(i+1, n, nums, o_r|nums[i]);
    fxn(i+1, n, nums,o_r);
}
    int countMaxOrSubsets(vector<int>& nums) {
        int n = nums.size();
        fxn(0,n,nums,0);
        return ans;

    }
};
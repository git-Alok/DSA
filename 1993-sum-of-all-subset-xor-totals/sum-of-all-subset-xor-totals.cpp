class Solution {
public:
int fxn(int i, int n , vector<int>&nums, int x_or){
    if(i>=n) return x_or;

    int take = fxn(i+1,n, nums, x_or^nums[i]);
    int skip = fxn(i+1, n, nums, x_or);
    return take+skip;
}
    int subsetXORSum(vector<int>& nums) {
        int n = nums.size();
        return fxn(0,n,nums,0);
    }
};
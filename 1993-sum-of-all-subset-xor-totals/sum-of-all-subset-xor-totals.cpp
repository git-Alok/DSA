class Solution {
public:
    int subsetXORSum(vector<int>& nums) {
        int OR = 0;
        int n  = nums.size();
        for(auto num : nums)
        OR = OR | num;

        int result = OR<<(n-1);
        return result;
    }
};
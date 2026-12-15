class Solution {
public:
    long long maxProduct(vector<int>& nums) {
      long long fir_max= LLONG_MIN;
      int fir_max_idx = LLONG_MIN;
      int n = nums.size();
      for(int i=0;i<n;i++){
        if(fir_max<abs((long long)nums[i]))
        {
            fir_max = abs((long long)nums[i]);
            fir_max_idx = i;
        }
      }
      long long sec_max = LLONG_MIN;
      for(int i=0;i<n;i++){
        if(sec_max<=abs((long long)nums[i]) && (fir_max_idx !=i))
        sec_max = abs((long long)nums[i]);
      }
      long long ans = fir_max * sec_max * (100000);
      return ans;

    }
};
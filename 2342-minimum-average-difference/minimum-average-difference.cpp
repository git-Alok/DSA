class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long>prefix(n,0);
        vector<long long>suffix(n,0);
        prefix[0] = nums[0];
        suffix[n-1] = nums[n-1];
        for(int i=1;i<n;i++)
        prefix[i] = prefix[i-1]+(long long)nums[i];
        suffix[n-1] = 0;
        for(int i=n-2;i>=0;i--)
        suffix[i] = suffix[i+1]+(long long)nums[i+1];
        int index = INT_MAX;
        long long avg = INT_MAX;
        for(int i=0;i<n;i++){
           long long a = i+1;
           long long b = n-i-1;
           if(b==0) b=1;
           long long diff = abs((prefix[i]/a) - (suffix[i]/b));
           if(avg>diff)
           {
            avg = diff;
            index = i;
           }
        }
        return index;
    }
};
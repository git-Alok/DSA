class Solution {
public:
int binary(vector<int>&arr,int num){
    int s = 0, e = arr.size();
    while(s<=e){
        int mid = s+(e-s)/2;
        if(arr[mid]==num) return mid;
        else if(arr[mid]<num){
            s = mid+1;
        }
        else e = mid-1;
    }
    return s;
}
    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();
        vector<int>arr;
        for(int i=0;i<n;i++){
            if(arr.empty() || arr.back()<nums[i])
            arr.push_back(nums[i]);
            else {
                int idx = binary(arr,nums[i]);
                arr[idx] = nums[i];
            }
        }
        return arr.size();
    }
};
class Solution {
public:
bool possible(int mid,vector<int>& weights, int days){
    int sum =0;
    int count =1;
    int n = weights.size();
    for(int i=0;i<n;i++){
        if(weights[i]>mid) return false;
        if(sum+weights[i]<=mid){
           sum+=weights[i];
        }
        else{
            sum = weights[i];
            count++;
        }
    }
return count<=days;
};
    int shipWithinDays(vector<int>& weights, int days) {
        int totalsum = 0;
        for(auto w : weights)
        totalsum+=w;
    int ans = totalsum;
    int s = 0, e = totalsum;
    while(s<=e){
        int mid = s+(e-s)/2;
        if(possible(mid, weights,days)){
            ans = mid;
            e = mid-1;
        }
        else s = mid+1;
    }
    return ans;
    }
};
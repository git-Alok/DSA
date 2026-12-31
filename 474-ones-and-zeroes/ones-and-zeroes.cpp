class Solution {
public:
int fun(int i, vector<int>&wt0, vector<int>&wt1, int m, int n, vector<vector<vector<int>>>&dp){
    if(i==0 || (m<=0 && n<=0)) return 0;
    if(dp[i-1][m][n] != -1) return dp[i-1][m][n];
    if(wt0[i-1]<=m && wt1[i-1]<=n){
        int include = 1+ fun(i-1, wt0, wt1, m-wt0[i-1], n-wt1[i-1], dp);
        int exclude = fun(i-1, wt0, wt1, m,n, dp);
        return dp[i-1][m][n] =  max(include, exclude);
    }
    else return dp[i-1][m][n] = fun(i-1, wt0, wt1, m, n, dp);
}
    int findMaxForm(vector<string>& strs, int m, int n) {
        int size = strs.size();
        vector<int>wt0(size);
        vector<int>wt1(size);
        for(int i=0;i<size;i++){
            int zero = 0;
            int one = 0;
            int s = strs[i].size();
            for(int j=0;j<s;j++){
                if(strs[i][j] == '0')
                  zero++;
                else one++;
            }
            wt0[i] = zero;
            wt1[i] = one;
        }
        vector<vector<vector<int>>>dp(size+1, vector<vector<int>>(m+1,vector<int>(n+1,-1)));
        return fun(size, wt0, wt1, m, n,dp);
    }
};
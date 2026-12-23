class Solution {
public:
int MOD = 1e9+7;
long long permutation(int num){
    long long ans = 1;
    for(int i=1;i<=num; i++){
      ans = (ans*(long long)i)%MOD;
    }
    return ans;
}
    int numPrimeArrangements(int n) {
        int prime = 0;
        int non_prime = 0;
        vector<bool>p(n+1,1);
        for(int i=2;i*i<=n;i++){
            if(p[i]==0) continue;
            else {
                for(int j=2*i;j<=n;j+=i)
                p[j] = 0;
            }
        }
        for(int i=2 ;i<=n ;i++)
        {
            if(p[i]==1) prime++;
        }
        non_prime = n-prime;
        
      return (permutation(prime)*permutation(non_prime)%MOD)%MOD;
    }
};
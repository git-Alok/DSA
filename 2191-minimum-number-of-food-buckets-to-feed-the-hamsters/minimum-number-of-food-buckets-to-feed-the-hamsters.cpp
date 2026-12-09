class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        if(n==1){
            if(hamsters[0]=='.') return 0;
            if(hamsters[0]=='H') return -1;
        }
        if(n==2){
            if(hamsters[0]=='.' && hamsters[1]=='.') return 0;
            if(hamsters[0]=='.' || hamsters[1]=='.') return 1;
            return -1;
        }
        if(hamsters[0]=='H' && hamsters[1]=='H') return -1;
        if(hamsters[n-1]=='H' && hamsters[n-2]=='H') return -1;
        for(int i=0;i<n-3;i++){
            if(hamsters[i]=='H'&& hamsters[i+1]=='H' && hamsters[i+2]=='H')
            return -1;
        }
        int ans =0;
        if(hamsters[0]=='H'&& hamsters[1]=='.'){
          hamsters[1]= 'D';
          ans++;
        }
        if(hamsters[n-1]=='H' && hamsters[n-2]=='.'){
            ans++;
            hamsters[n-2] = 'D';
        }
        for(int i=1;i<n-1;i++){
            if(hamsters[i]=='H'){
                if(hamsters[i-1]=='D' || hamsters[i+1]=='D')
                continue;
                else if(i<n-2 && hamsters[i+1]=='.' && hamsters[i+2]=='H')
                {
                    ans++;
                    hamsters[i+1]='D';
                }
                else{
                    hamsters[i-1]= 'D';
                    ans++;
                }
            }
        }
        return ans;
    }
};
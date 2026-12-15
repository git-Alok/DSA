class Solution {
public:
int row[4]={0,1,0,-1};
int col[4]={1,0,-1,0};
bool check(int i,int j,int n,int m){
    return i>=0&&i<n&&j>=0&&j<m;
}
void dfs(int &x,int &y,int h,int v,int n,int m,vector<vector<int>>&land){
  land[h][v]=0;
  for(int k=0;k<4;k++){
    if(check(h+row[k],v+col[k],n,m)&&land[h+row[k]][v+col[k]]==1){
        land[h+row[k]][v+col[k]]=0;
        x=max(x,h+row[k]);
        y=max(y,v+col[k]);
        dfs(x,y,h+row[k],v+col[k],n,m,land);
    }
  }
};
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
    int n=land.size();
    int m=land[0].size();
    vector<vector<int>>ans;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){     
      if(land[i][j]==1){
        int x=i,y=j;
        dfs(x,y,i,j,n,m,land);
        ans.push_back({i,j,x,y});
      }
 }
    }
    return ans;
        
    }
};
class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
       int p = pairs.size();
       int n = s.size();
       vector<vector<int>>adj(n);
       for(int i=0; i<p; i++){
        int u = pairs[i][0];
        int v = pairs[i][1];
        adj[u].push_back(v);
        adj[v].push_back(u);
       }
       vector<bool>visit(n,0);
       for(int i=0; i<n; i++){
          if(visit[i]==0){
            vector<char>str;
            vector<int>indices;
            queue<int>q;
            q.push(i);
            visit[i] = 1;
            while(!q.empty()){
              int node = q.front();
              q.pop();
              str.push_back(s[node]);
              indices.push_back(node);
              for(int k=0;k<adj[node].size();k++){
                 int neibh = adj[node][k];
                 if(visit[neibh]==0){
                 visit[neibh] = 1;
                 q.push(neibh);
                 }
              } 
            }
            sort(indices.begin(),indices.end());
            sort(str.begin(), str.end());
            for(int j=0;j<indices.size();j++){
                s[indices[j]] = str[j];
            }
          }
       }
       return s;
    }
};
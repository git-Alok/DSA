class Solution {
public:
    string resultingString(string s) {
        stack<char>st;
        int n = s.size();
        for(int i=0;i<n;i++){
            if(st.empty())
            st.push(s[i]);
            else {
                if(s[i]+1==st.top() || s[i]-1==st.top())
                st.pop();
                else if(s[i]=='a' && st.top()=='z')
                st.pop();
                else if(s[i]=='z' && st.top()=='a')
                st.pop();
                else st.push(s[i]);
            }
        }
        string ans = "";
        while(!st.empty()){
            ans+=st.top();
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};
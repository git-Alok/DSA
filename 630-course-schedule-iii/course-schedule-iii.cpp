class Solution {
public:
bool static cmp(const vector<int>&a , const vector<int>&b){
    // if(a[1]==b[1]) return a[0]<b[0];
    return a[1]<b[1];
};
    int scheduleCourse(vector<vector<int>>& courses) {
        sort(courses.begin(), courses.end(), cmp);
        priority_queue<int>pq;
        int n = courses.size();
        int course = 0;
        int lastdur = 0;
        for(int i=0 ; i<n;i++){
          int currdur = courses[i][0];
          int currday = courses[i][1];
          int sum = lastdur + currdur;
          if(currdur>currday) continue;
          if(sum<=currday){
            pq.push(currdur);
             lastdur+=currdur;
             course++;
          }
          else {
            if(!pq.empty() && pq.top()>currdur){
                int top = pq.top();
                pq.pop();
                lastdur-=top;
                course--;
                if(lastdur + currdur <= currday)
                {
                    pq.push(currdur);
                    lastdur+=currdur;
                    course++;
                }
            }
          }
        }
        return course;
    }
};
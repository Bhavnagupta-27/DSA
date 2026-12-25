class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end());
        vector<vector<int>>ans;
        int i=0;
        int j=1;
        int n=intervals.size();
        while(j<n){
            if(intervals[i][1]>=intervals[j][0]){
                intervals[i][1]=max(intervals[j][1], intervals[i][1]);
            }
            else{
                ans.push_back(intervals[i]);
                i=j;
            }
            j++;
        }
        ans.push_back(intervals[i]);
        return ans;
    }
};
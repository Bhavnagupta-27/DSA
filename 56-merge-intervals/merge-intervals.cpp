class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end());
        int i=0;
        int j=1;
        int n=intervals.size();
        while(j<n){
            if(intervals[i][1]>=intervals[j][0]){
                intervals[i][1]=max(intervals[j][1], intervals[i][1]);
                intervals.erase(intervals.begin()+j);
                n=intervals.size();
            }
            else{
                i++;
                j++;
            }
        }
        return intervals;
    }
};
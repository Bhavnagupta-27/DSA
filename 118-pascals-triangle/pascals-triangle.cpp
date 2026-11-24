class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>>ans;
        for(int i=0;i<numRows;i++){
            vector<int>row;
            for(int j=0;j<=i;j++){
                if(j==0||j==i){
                    row.push_back(1);
                }
                else{
                    int val=row.back()*(i-j+1)/(j);
                    row.push_back(val);
                    }
                }
                ans.push_back(row);
            }
        return ans;
    }
};
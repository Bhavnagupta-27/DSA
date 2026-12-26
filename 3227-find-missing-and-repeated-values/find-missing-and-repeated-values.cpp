class Solution {
public:
    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {
        int m=grid.size();
        int n=grid[0].size();
        int k=m*n;
        int sum=0;
        vector<bool>arr(k+1,false);
        vector<int>ans;
        for(int i=1;i<=k;i++){
            sum+=i;
        }
         for(int i=0;i<m;i++){
             for(int j=0;j<n;j++){
            sum-=grid[i][j];
            if( arr[grid[i][j]]==false)
                arr[grid[i][j]]=true;
                else{
                     arr[grid[i][j]]=false;
                }
        }
        }
         for(int i=1;i<=k;i++){
            if(arr[i]==false){
                ans.push_back(i);
            }
        }
        if(sum<0){
            swap(ans[0],ans[1]);
        }
        return ans;
    }
};
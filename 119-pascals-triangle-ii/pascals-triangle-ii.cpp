class Solution {
public:
    vector<int> getRow(int rowIndex) {
        vector<int>ans;
        for(int i=0;i<=rowIndex;i++){
            if(i==0||i==rowIndex){
                ans.push_back(1);
            }
            else{
                long long val=1LL*ans.back()*(rowIndex+1-i)/i;
                ans.push_back(val);
            }
        }
        return ans;
    }
};
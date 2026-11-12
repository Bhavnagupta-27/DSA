class Solution {
public:
void answer(int i,int target,vector<int>temp, vector<vector<int>>&ans,vector<int>&candidates){
    if(target==0){
        ans.push_back(temp);
    return;
}
for(int j=i;j<candidates.size();j++){
if(j>i&&candidates[j]==candidates[j-1])
continue;
if(target<candidates[j])break;
temp.push_back(candidates[j]);
answer(j+1,target-candidates[j],temp,ans,candidates);
temp.pop_back();
}
return;
}
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
          vector<vector<int>> ans;
        vector<int>temp;
        sort(candidates.begin(),candidates.end());
        answer(0,target,temp,ans,candidates);
        return ans;
    }
};
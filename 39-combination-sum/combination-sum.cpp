class Solution {
public:
void answer(int i,int target,vector<int>temp, vector<vector<int>>&ans,vector<int>&candidates){
if(i==candidates.size()){
    if(target==0){
        ans.push_back(temp);
}
    return;
}
if(target>=candidates[i]){
temp.push_back(candidates[i]);
answer(i,target-candidates[i],temp,ans,candidates);
temp.pop_back();
}
answer(i+1,target,temp,ans,candidates);
return;
}
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int>temp;
        answer(0,target,temp,ans,candidates);
        return ans;
    }
};
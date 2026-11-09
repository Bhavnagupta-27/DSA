class Solution {
public:
void answer(int i,vector<int> nums,  vector<vector<int>>&ans,vector<int>temp){
    if (i==nums.size()){
        ans.push_back(temp);
        return;
    }
    temp.push_back(nums[i]);
    answer(i+1,nums,ans,temp);
    temp.pop_back();
    answer(i+1,nums,ans,temp);
}
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>>ans;
       vector<int>temp;
       answer(0,nums,ans,temp);
       return ans;
    }
};
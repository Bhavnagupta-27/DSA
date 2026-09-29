class Solution {
public:
    vector<int> concatWithReverse(vector<int>& nums) {
      vector<int> ans(2*nums.size(),0);
        for(int i=0;i<nums.size();i++){
        int j=2*nums.size()-1-i;
        ans[i]=nums[i];
        ans[j]=nums[i];
        }
      return ans;
    }
};
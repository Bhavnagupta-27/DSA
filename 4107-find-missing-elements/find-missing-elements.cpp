class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        vector<int> ans;
        int max=INT_MIN;
        int min=INT_MAX;
        for(int i=0;i<nums.size();i++){
            if(max<nums[i]){
                max=nums[i];
            }
             if(min>nums[i]){
                min=nums[i];
            }
        }
        for(int i=min;i<=max;i++){
            bool found=false;
            for(int j=0;j<nums.size();j++){
              if(nums[j]==i){
                found=true;
                break;
              }
            }
            if(found!=true){
                ans.push_back(i);
            }
        }
        return ans;
    }
};
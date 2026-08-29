class Solution {
public:
    int countPairs(vector<int>& nums, int target) {
      int pairs=0;
      for(int j=0;j<nums.size();j++){
        for(int i=j+1;i<nums.size();i++){
             if(nums[i]+nums[j]<target){
                pairs++;
             }
        }
        }  
        return pairs;
          }
};
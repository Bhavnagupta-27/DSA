class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int max=INT_MIN;
        int smax=INT_MIN;
        for(int i=0;i<nums.size();i++){
            if(max<nums[i]){
                smax=max;
                max=nums[i];
            }
            else if(smax<nums[i]&&max>=nums[i]){
                smax=nums[i];
            }
        }
        int ans=(max-1)*(smax-1);
      return ans;
    }
};
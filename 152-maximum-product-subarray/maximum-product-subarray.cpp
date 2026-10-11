class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int ans=INT_MIN;
        int pre=1;
        int next=1;
        for(int i=0;i<nums.size();i++){
         if(pre==0){
        pre=1;
        }
     if(next==0){
        next=1;
     }
     pre=pre*nums[i];
     next=next*nums[nums.size()-i-1];
     ans=max(ans,max(pre,next));
     }
        return ans;
    }
};
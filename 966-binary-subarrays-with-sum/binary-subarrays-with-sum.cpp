class Solution {
public:
int function(vector<int>& nums, int goal){
    if(goal<0){
      return 0;
    }
    int l=0;
    int r=0;
    int sum=0;
    int total=0;
    while(r<nums.size()){
        sum+=nums[r];
        while(sum>goal){
            sum-=nums[l];
            l++;
        }
        total+=(r-l+1);
        r++;
    }
return total;
}
    int numSubarraysWithSum(vector<int>& nums, int goal) {
    int ans=function(nums,goal)-function(nums,goal-1);
    return ans;
    }
};
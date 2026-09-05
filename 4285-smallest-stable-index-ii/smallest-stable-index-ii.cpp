class Solution {
public:
    int firstStableIndex(vector<int>& nums, int k) {
        int n=nums.size();
      vector<int>smin(n);
      smin[n-1]=nums[n-1];
      for(int i=n-2;i>=0;i--){
        smin[i]=min(nums[i],smin[i+1]);
       }
       int smax=nums[0];
       for(int i=0;i<n;i++){
        smax=max(smax,nums[i]);
        int s=smax-smin[i];
        if(s<=k){
            return i;
        }
       }
       return -1;
    }
};
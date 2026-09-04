class Solution {
public:
    int firstStableIndex(vector<int>& nums, int k) {
        int n=nums.size();
       int s=nums[0];
        for(int i=0;i<n;i++){
            int y=nums[i];
        for(int j=0;j<=i;j++){
         s=max(s,nums[j]); 
        }
         for(int j=i;j<n;j++){
         y=min(y,nums[j]);
         }
         int z=s-y;
            if(z<=k){
                return i;
            }
        }
        return -1;
    }
};
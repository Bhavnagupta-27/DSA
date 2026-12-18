class Solution {
public:
int function(vector<int>& nums, int k){
    int l=0;
    int r=0;
    int totalo=0;
    int count=0;
    while(r<nums.size()){
        if(nums[r]%2==1){
           totalo++;
        }
        while(totalo>k){
            if(nums[l]%2==1){
                totalo--;
            }
            l++;
        }
        if(totalo<=k){
            count+=(r-l+1);
        }
        r++;
    }
    return count;
}
    int numberOfSubarrays(vector<int>& nums, int k) {
      int ans=function(nums,k)-function(nums,k-1);
      return ans;  
    }
};
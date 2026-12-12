class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
      int maxk=0;
      int l=0;
      int r=0;  
      int digit=0;
      while(r<nums.size()){
       
       if(nums[r]==0){
            k=k-1;
       }
            digit++;
            r++;
      while(k<0){
            if(nums[l]==0){
                k++;
            }
            l++;
            digit--;
        }
    maxk=max(maxk,digit);
      }
      return maxk;
    }
};
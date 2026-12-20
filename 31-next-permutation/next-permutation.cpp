class Solution {
public:
    void nextPermutation(vector<int>& nums) {
       int n=nums.size();
        int i=nums.size()-2;
        int index=-1;
        while(i>=0){
          if(nums[i]>=nums[i+1]){
            i--;
          }
          else{
            index=i;
            break;
          } 
        }
        if(index==-1){
            reverse(nums.begin(),nums.end());
            return;
        }
        int k=-1;
        for(int j=index+1;j<n;j++){
            if(nums[j]>nums[index]){
                k=j;
            }
        }
        swap(nums[index],nums[k]);
        int m=n-1;
        for(int l=index+1;l<m;l++){
            swap(nums[l],nums[m]);
            m--;
        }
        return;
    }
};
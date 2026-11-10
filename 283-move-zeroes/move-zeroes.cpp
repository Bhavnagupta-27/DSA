class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int j=0;
        int i=0;
        while( i<nums.size()&&j<nums.size()){
            if(nums[j]==0){
                j++;
            }
            if(nums[i]!=0){
                i++;
            }
            if(j<=i){
                j=i+1;
            }
            if(i<nums.size()&&j<nums.size()&&nums[i]==0&&nums[j]!=0){
                swap(nums[i],nums[j]);
            }
        }
        return ;
    }
};
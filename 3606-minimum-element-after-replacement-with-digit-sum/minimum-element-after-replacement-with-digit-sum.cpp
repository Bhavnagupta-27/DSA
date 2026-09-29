class Solution {
public:
    int minElement(vector<int>& nums) {
        for(int i=0;i<nums.size();i++){
            int sum=0;
            while(nums[i]!=0){
                int a=nums[i]%10;
                sum+=a;
                nums[i]/=10;
            }
            nums[i]=sum;
        }
        int min=INT_MAX;
        for(int i=0;i<nums.size();i++){
            if(min>nums[i]){
                min=nums[i];
            }
        }
        return min;
    }
};
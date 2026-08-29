class Solution {
public:
    vector<int> leftRightDifference(vector<int>& nums) {
        int sum=0, suml=0;
       for(int i=0;i<nums.size();i++){
           sum+=nums[i];
       } 
        for(int i=0;i<nums.size();i++){
           int value=sum;
            value=value-(2*suml)-nums[i];
            if(value<0){
                value=-1*value;
            }
            suml+=nums[i];
            nums[i]=value;
        }
        return nums;
    }
};
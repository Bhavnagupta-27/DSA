class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int windowsum=0;
        for(int i=0;i<k;i++){
            windowsum+=nums[i];
        }
        int maxsum=windowsum;
        for(int j=k;j<nums.size();j++){
            windowsum+=nums[j]-nums[j-k];
            if(maxsum<windowsum){
                maxsum=windowsum;
            }
        }
        return (double) maxsum/k;
    }
};
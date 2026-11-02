class Solution {
public:
    int minMoves2(vector<int>& nums) {
    long long min=INT_MAX;
    for(int i=0;i<nums.size();i++){
        long long total=0;
        for(int j=0;j<nums.size();j++){
            total+=abs(nums[i]-nums[j]);
        }
        if(min>total){
            min=total;
        }
    }  
    return min;  
    }
};
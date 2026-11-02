class Solution {
public:
    int minMoves2(vector<int>& nums) {
    sort(nums.begin(),nums.end());
    int digit=nums.size()/2;
    int min=0;
    for(int i=0;i<nums.size();i++){
    min+=abs(nums[i]-nums[digit]);
    }  
    return min;  
    }
};
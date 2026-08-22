class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        int k=nums.size();
        vector<int>shuffle(k);
        for(int i=0;i<k/2;i++){
         shuffle[2*i]=nums[i];
          shuffle[(2*i)+1]=nums[n+i];
        }
        return shuffle;
    }
};
class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        vector<int>shuffle(2*n);
        for(int i=0;i<n;i++){
         shuffle[2*i]=nums[i];
          shuffle[(2*i)+1]=nums[n+i];
        }
        return shuffle;
    }
};
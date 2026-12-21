class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int>arr;
      for(int i=0;i<nums.size();i++){
           arr.insert(nums[i]);
      }
      int max=0;
      for(auto num:arr) {
         int count=0;
        if(arr.find(num-1)==arr.end()){
            count++;
            int x=num;
            while(arr.find(x+1)!=arr.end()){
                count++;
                x=x+1;
            }
            if(max<count){
                max=count;
            }
        }
      }
      return max;
    }
};
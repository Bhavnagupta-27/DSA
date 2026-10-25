class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
       int n=nums.size();
       int i=0;
       while(i<n){
        int v=nums[i];
        if(v<=n&&v>=1&&nums[v-1]!=v){
            swap(nums[i],nums[v-1]);
        }
        else{
            i++;
        }
       }
        for(int j=0;j<n;j++){
            if(nums[j]!=j+1){
                return j+1;
            }
        } 
       return n+1;
    }
};
class Solution {
public:
int function(vector<int>& nums, int k){
    unordered_map<int,int>digit;
    int l=0;
    int r=0;
    int total=0;
    while(r<nums.size()){
        digit[nums[r]]++;
        while(digit.size()>k){
            digit[nums[l]]--;
            if(digit[nums[l]]==0){
                digit.erase(nums[l]);
            }
            l++;
        }
            total+=(r-l+1);
        r++;
    }
    return total;;
}
    int subarraysWithKDistinct(vector<int>& nums, int k) {
        int ans=function(nums,k)-function(nums,k-1);
        return ans;
    }
};
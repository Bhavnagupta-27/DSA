

class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        vector<int>out;
        if(nums.size()==0){
             out.push_back(-1);
            out.push_back(-1);
            return out;
        }
       int a= lower_bound(nums.begin(),nums.end(),target)-nums.begin();
        if (a<nums.size()&&nums[a]==target){
            out.push_back(a);
        }
        else{
            out.push_back(-1);
            out.push_back(-1);
            return out;
        }
        int b= upper_bound(nums.begin(),nums.end(),target)-nums.begin();
        out.push_back(b-1);
        return out;
    }
};
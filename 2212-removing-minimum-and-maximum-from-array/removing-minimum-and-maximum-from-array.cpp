class Solution {
public:
    int minimumDeletions(vector<int>& nums) {
        int maxi=INT_MIN;
        int mini=INT_MAX;
        int a,b,c,d,n=nums.size();
        for(int i=0;i<nums.size();i++){
           if(maxi<nums[i]){
           maxi=nums[i];
           a=i;
           }
        }
        for(int i=0;i<nums.size();i++){
           if(mini>nums[i]){
           mini=nums[i];
           b=i;
           }
        }
    c=n-a;
    d=n-b;
    int front= max(a,b)+1;
    int back= max(c,d);
    int mix= min(a,b)+1+min(c,d);
    return min({front, back,mix});
    }
};
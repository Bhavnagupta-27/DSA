class Solution {
public:
    bool uniformArray(vector<int>& nums1) {
       vector<int> nums2(nums1.size());
       int count=0,j;
       for(int i=0;i<nums1.size();i++){
        if(nums1[i]%2==0){
        count++;
        }
        else{
            j=i;
        }
       } 
       if (count==nums1.size()){
        for(int i=0;i<nums1.size();i++){
        nums2[i]=nums1[i];
       } 
       }
      else{
        for(int i=0;i<nums1.size();i++){
            if(nums1[i]%2!=0){
                nums2[i]=nums1[i];
            } 
            else{
                nums2[i]=nums1[i]-nums1[j];
            }
        }
      }

  return true;
    }
};
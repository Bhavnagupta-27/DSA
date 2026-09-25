class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        vector<int>merge;
        int i=0;
        int j=0;
        double ans;
        while(i<nums1.size()&&j<nums2.size()){
        if(nums1[i]<=nums2[j]){
            merge.push_back(nums1[i]);
            i++;
        }
        else{
             merge.push_back(nums2[j]);
             j++;
        }}
        if(i==nums1.size()){
            for(int k=j;k<nums2.size();k++){
                 merge.push_back(nums2[k]);
            }
        }
        if(j==nums2.size()){
            for(int l=i;l<nums1.size();l++){
                 merge.push_back(nums1[l]);
            }
        }
        if(merge.size()%2!=0){
            int a=0+(merge.size()-1)/2;
            ans=merge[a];
        }
        else{
             int a=0+(merge.size()-1)/2;
               ans=(merge[a]+merge[a+1])/2.0;
        }
        return ans;
    }
};
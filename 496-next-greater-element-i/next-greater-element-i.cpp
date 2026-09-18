int nextlargerelement(vector<int>arr,int j){
    stack<int> st;
    if(j==arr.size()-1){
        return -1;
    }
    for(int i=arr.size()-1;i>j;i--){
        st.push(arr[i]);
    }
    while(!st.empty()&&st.top()<=arr[j]){
        st.pop();
    }
    if(!st.empty()){
        return st.top();
    }
    else return -1;
   }

class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        int s;
        for(int i=0;i<nums1.size();i++){
            for(int j=0;j<nums2.size();j++){
                if(nums1[i]==nums2[j]){
                    s=nextlargerelement(nums2,j);
                    nums1[i]=s;
                    break;
                }
            }
        }
        return nums1;
    }
};
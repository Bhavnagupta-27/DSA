class Solution {
public:
    int numOfSubarrays(vector<int>& arr, int k, int threshold) {
        int windowsum=0;
        int ans=0;
        for(int i=0;i<k;i++){
            windowsum+=arr[i];
        }
         if(windowsum>=threshold*k){
                ans++;
            }
        for(int i=k;i<arr.size();i++){
            windowsum+=arr[i]-arr[i-k];
            if(windowsum>=threshold*k){
                ans++;
            }
        }
        return ans;
    }
};
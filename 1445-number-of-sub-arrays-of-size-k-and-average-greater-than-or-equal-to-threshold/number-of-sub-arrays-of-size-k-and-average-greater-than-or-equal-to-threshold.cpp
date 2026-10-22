class Solution {
public:
    int numOfSubarrays(vector<int>& arr, int k, int threshold) {
        int windowsum=0;
        int ans=0;
        for(int i=0;i<k;i++){
            windowsum+=arr[i];
        }
         if((windowsum/k)>=threshold){
                ans++;
            }
        for(int i=k;i<arr.size();i++){
            windowsum+=arr[i]-arr[i-k];
             int average=windowsum/k;
            if(average>=threshold){
                ans++;
            }
        }
        return ans;
    }
};
class Solution {
public:
    int findLucky(vector<int>& arr) {
    vector<int>freq(100001,0);
    int ans=-1;
    for(int i=0;i<arr.size();i++){
        freq[arr[i]]+=1;
    }  
     for(int i=1;i<freq.size();i++){
        if(i==freq[i]){
            ans=i;
        }
     }  
     return ans;
    }
};
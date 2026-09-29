class Solution {
public:
bool canweplace(vector<int>arr,int i,int m){
  int  last=arr[0];
    int countcow=1;
    for(int j=0;j<arr.size();j++){
        if(arr[j]-last>=i){
            countcow++;
            last=arr[j];
        }
    }
    if(countcow>=m){
        return true;
    }
    return false;
}
    int maxDistance(vector<int>& position, int m) {
        sort(position.begin(),position.end());
        int ans=0;
        int low=1;
        int high=position[position.size()-1]-position[0];
       while(low<=high){
        int mid=low+(high-low)/2;
        if(canweplace(position,mid,m)==true){
          ans=mid;
            low=mid+1;
        }

        else{
            high=mid-1;
        }
       }
       return ans;
    }
};
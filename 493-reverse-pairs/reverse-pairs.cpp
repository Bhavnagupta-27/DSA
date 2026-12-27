class Solution {
public:
void sumup(vector<int>& arr,int l,int k,int m){
    vector<int>ans;
    int i=l;
    int j=k+1;
    while(i<=k&&j<=m){
    if(arr[i]>=arr[j]){
          ans.push_back(arr[j]);
        j++;
    }
    else{
        ans.push_back(arr[i]);
       i++;
    }
    }
    while(i<=k){
        ans.push_back(arr[i]);
        i++;
    }
    while(j<=m){
          ans.push_back(arr[j]);
        j++;
    }
    for(int o=0;o<ans.size();o++){
        arr[l+o]=ans[o];
    }
}

int merge(vector<int>& nums,int i,int j){
    if(i>=j){
        return 0;
    }
    int mid=(i+j)/2;
    int ans=0;
    ans+=merge(nums,i,mid);
   ans+= merge(nums,mid+1,j);
   int l=i;
   int k=mid+1;
   while(l<mid+1){
    while(k<=j&&(long long)nums[l]>2LL*nums[k]){
            k++;
        }
            ans+=k-(mid+1);
    l++;
   }
   sumup(nums,i,mid,j);
  return ans;
}
    int reversePairs(vector<int>& nums) {
        int ans=merge(nums,0,nums.size()-1);
    return ans;
    }
};
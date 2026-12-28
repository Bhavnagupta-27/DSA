class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int>arr(n+1,0);
     for(int i=0;i<lights.size();i++){
        if(lights[i]!=0){
           int a=max(0,i-lights[i]);
            int b=min((int)lights.size()-1,i+lights[i]);
            arr[a]+=1;
            arr[b+1]-=1;
        }
     }
     int val=0;
     for(int i=0;i<n;i++){
        val+=arr[i];
        arr[i]=val;
     }
     int bulb=0;
     int ans=0;
     for(int i=0;i<n;i++){
        if(arr[i]==0){
            bulb++;
        }
        else{
             ans+=(bulb+2)/3;
            bulb=0;
        }
     } 
     ans+=(bulb+2)/3; 
     return ans; 
    }
};
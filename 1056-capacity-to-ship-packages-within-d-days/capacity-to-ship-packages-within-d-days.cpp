class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
        int low=*max_element( weights.begin(), weights.end());
        long long high= accumulate(weights.begin(), weights.end(), 0LL);
        while(low<=high){
           int mid=low+(high-low)/2;
           int load=0;
           int day=1;
           for(int i=0;i<weights.size();i++){
            if(weights[i]+load>mid){
                day++;
                load=weights[i];
            }
            else{
                load+=weights[i];
            }
           }
           if(day<=days){
            high=mid-1;
           }
           else{
            low=mid+1;
           }
        }
        return low;
    }
};
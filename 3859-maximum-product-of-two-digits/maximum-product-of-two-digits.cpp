class Solution {
public:
    int maxProduct(int n) {
        int maxi=0;
        int second=0;
        while(n>0){
            int val=n%10;
            if(maxi<=val){
                second=maxi;
                maxi=val;
            }
            else if(val>second && val<maxi){
                second=val;
            }
            n=n/10;
        }
        return maxi*second;
    }
};
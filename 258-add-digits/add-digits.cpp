class Solution {
public:
    int addDigits(int num) {
        int ans=num;
     while(ans>=10){
        int sum=0;
        while(ans>0){
            int b=ans%10;
            sum+=b;
            ans/=10;
        }
        ans=sum;
     }  
     return ans; 
    }
};
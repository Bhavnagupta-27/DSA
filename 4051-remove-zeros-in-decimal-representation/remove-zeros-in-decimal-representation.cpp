class Solution {
public:
    long long removeZeros(long long n) {
        long long rev=0;
        while(n!=0){
        int b=n%10;
        if(b!=0){
            rev=rev*10+b;
        }
        n/=10;
        }
        while(rev!=0){
           int b=rev%10;
            n=n*10+b;
            rev/=10;
        }
        return n;
    }
};